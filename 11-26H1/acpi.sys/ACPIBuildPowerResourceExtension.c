/*
 * XREFs of ACPIBuildPowerResourceExtension
 * Callers:
 *     OSNotifyCreatePowerResource
 * Callees:
 *     AMLIReferenceHandleEx
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall ACPIBuildPowerResourceExtension(__int64 *a1, _QWORD *a2)
{
  _QWORD *Pool2; // r8
  __int64 v6; // r8
  unsigned __int8 *v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'DpcA');
  if ( Pool2 )
  {
    Pool2[2] = 4LL;
    Pool2[4] = a1;
    AMLIReferenceHandleEx((__int64)a1);
    *(_BYTE *)(v6 + 40) = v7[1];
    *(_DWORD *)(v6 + 64) = 3;
    v8 = *v7;
    if ( (unsigned __int8)v8 < 6u )
    {
      v9 = SystemPowerStateTranslation[v8];
    }
    else
    {
      v9 = 0;
    }
    *(_DWORD *)(v6 + 44) = v9;
    *(_QWORD *)(v6 + 56) = v6 + 48;
    *(_QWORD *)(v6 + 48) = v6 + 48;
    *(_QWORD *)(v6 + 128) = v6 + 120;
    *(_QWORD *)(v6 + 120) = v6 + 120;
    *(_QWORD *)(v6 + 112) = v6 + 104;
    *(_QWORD *)(v6 + 104) = v6 + 104;
    v10 = *a1;
    *a2 = v6;
    *(_QWORD *)(v10 + 104) = v6;
    return 259LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x19u,
        (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        144);
    }
    return 3221225626LL;
  }
}
