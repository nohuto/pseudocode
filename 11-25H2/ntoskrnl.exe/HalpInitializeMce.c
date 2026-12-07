/*
 * XREFs of HalpInitializeMce
 * Callers:
 *     HalpInitializeErrSrc
 * Callees:
 *     __security_check_cookie
 *     HalpHandlePreviousMcaErrors
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpInitializeGhesRecovery
 *     HalpMcaExtendedLogInitialize
 *     HalpMcaSetFeatureFlags
 *     HalpMceInit
 *     HalpMceInitializeRecovery
 *     HalpMceInitProcessor
 *     KeQueryActiveProcessorCountEx
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall HalpInitializeMce(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  ULONG v7; // edi
  ULONG ActiveProcessorCount; // ebp
  __int64 v9; // rsi
  unsigned int v10; // edx
  _GROUP_AFFINITY *v11; // rdx
  __int64 i; // rbx
  signed __int32 v14[8]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v15; // [rsp+20h] [rbp-38h]
  _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-20h] BYREF

  v15 = 0LL;
  Affinity = 0LL;
  v17 = 0LL;
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 )
    {
      HalpMceErrorSourceId = a2[7];
      HalpMceErrorSource = a2;
      HalpMceInit((__int64)a2);
      if ( HalpMcaExtendedLoggingSupported )
      {
        HalpMcaExtendedLogInitialize();
      }
      if ( !PshedIsSystemWheaEnabled() )
      {
        HalpHandlePreviousMcaErrors(HalpMcaBanksValidOnBoot != 0);
      }
      _InterlockedOr(v14, 0);
      if ( (unsigned __int8)PshedInitAvailable(v4, v3, v5, v6, v15) )
      {
        PshedInitGlobal();
        v7 = 0;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount )
        {
          v9 = 0LL;
          do
          {
            *(_DWORD *)Affinity.Reserved = 0;
            Affinity.Reserved[2] = 0;
            v10 = *(_DWORD *)((char *)KiGlobalState + v9);
            *(_DWORD *)&Affinity.Group = (unsigned __int16)(v10 >> 6);
            Affinity.Mask = 1LL << (v10 & 0x3F);
            if ( v7 )
            {
              v11 = 0LL;
            }
            else
            {
              v11 = (_GROUP_AFFINITY *)&v17;
            }
            KeSetSystemGroupAffinityThread(&Affinity, v11);
            for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
            {
              PshedInitProc(*(unsigned int *)(i + 172));
            }
            ++v7;
            v9 += 4LL;
          }
          while ( v7 < ActiveProcessorCount );
        }
      }
      HalpMcaWheaReady = 1;
    }
    else
    {
      LODWORD(v15) = KeGetPcr()->Prcb.Number;
      HalpMceInitProcessor((__int64)a2, v15);
      HalpHandlePreviousMcaErrorsOnProcessor(0LL, 0LL, v15);
    }
  }
  else
  {
    HalpMceErrorSourceId = a2[7];
    HalpMceErrorSource = a2;
    HalpMcaSetFeatureFlags(a1, (__int64)a2);
    HalpInitializeGhesRecovery();
    HalpMceInitializeRecovery();
    HalpMceInit((__int64)a2);
  }
  return 0LL;
}
