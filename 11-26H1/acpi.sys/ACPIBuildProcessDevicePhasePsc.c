/*
 * XREFs of ACPIBuildProcessDevicePhasePsc
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     ACPIDeviceInternalDelayedDeviceRequest
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_DDqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePsc(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v2; // ebp
  const char *v3; // r14
  int i; // edi
  __int64 *v5; // rcx
  __int64 v6; // rax
  ULONG_PTR v7; // r9
  unsigned int v8; // edi
  unsigned int v9; // edi
  __int64 v10; // rcx
  const char *v11; // rax
  __int64 v13; // rax
  const char *v14; // r8
  const char *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi

  v1 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 32;
  *(_QWORD *)(v1 + 488) = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 861098079);
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v2 = 2;
  v3 = byte_140073290;
  do
  {
    for ( i = 1; i <= 3; ++i )
    {
      v5 = *(__int64 **)(v1 + 8LL * i + 408);
      if ( v5 )
      {
        while ( *((_DWORD *)v5 + 4) >= v2 )
        {
          v5 = (__int64 *)*v5;
          if ( !v5 )
          {
            v13 = *(_QWORD *)(v1 + 8);
            v14 = byte_140073290;
            if ( (v13 & 0x200000000000LL) != 0 )
            {
              v15 = *(const char **)(v1 + 608);
              if ( (v13 & 0x400000000000LL) != 0 )
              {
                v14 = *(const char **)(v1 + 616);
              }
            }
            else
            {
              v15 = byte_140073290;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDqss(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                6u,
                0x2Du,
                (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
                i - 1,
                v2 - 1,
                v1,
                v15,
                v14);
            }
            *(_DWORD *)(v1 + 4LL * (unsigned int)v2 + 508) = i;
            goto LABEL_6;
          }
        }
      }
    }
LABEL_6:
    ++v2;
  }
  while ( v2 <= 5 );
  *(_DWORD *)(v1 + 540) = *(_DWORD *)(v1 + 4LL * *(int *)(v1 + 536) + 508);
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  v6 = *(_QWORD *)(v1 + 8);
  if ( (v6 & 0x80000000) != 0 )
  {
    v8 = 4;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 56);
    v8 = 1;
    if ( v7 && *(int *)(a1 + 48) >= 0 )
    {
      v16 = a1 + 80;
      if ( (v6 & 0x80000) != 0 )
      {
        dword_14008BD48 = 0;
        pszDest = 0;
        FreeDataBuffs(v16, 1uLL);
        *(_DWORD *)(v1 + 384) = 1;
      }
      else
      {
        if ( *(_WORD *)(a1 + 82) != 1 )
        {
          KeBugCheckEx(0xA5u, 8uLL, v1, v7, *(unsigned __int16 *)(a1 + 82));
        }
        v17 = *(_QWORD *)(a1 + 96);
        if ( v17 < 4 )
        {
          v8 = DevicePowerStateTranslation[v17];
        }
        else
        {
          v8 = 0;
        }
        dword_14008BD48 = 0;
        pszDest = 0;
        FreeDataBuffs(v16, 1uLL);
      }
    }
  }
  v9 = ACPIDeviceInternalDelayedDeviceRequest((_QWORD *)v1, v8);
  v10 = *(_QWORD *)(v1 + 8);
  if ( (v10 & 0x200000000000LL) != 0 )
  {
    v11 = *(const char **)(v1 + 608);
    if ( (v10 & 0x400000000000LL) != 0 )
    {
      v3 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v11 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Eu,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v9,
      v1,
      v11,
      v3);
  }
  ACPIBuildCompleteGeneric(0LL, v9, 0LL, a1);
  return v9;
}
