/*
 * XREFs of ACPIBuildDiscoverDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     WPP_RECORDER_SF_sqqDqss
 */

void __fastcall ACPIBuildDiscoverDeviceCompletion(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // r10
  __int64 v6; // r8
  const char *v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rax

  if ( a2 >= 0 && a3 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(v5 + 944) = a3;
    _InterlockedOr64((volatile signed __int64 *)(v5 + 1008), 0x4000000uLL);
    v6 = 0LL;
    v7 = byte_140073290;
    v8 = byte_140073290;
    if ( v5 )
    {
      v9 = *(_QWORD *)(v5 + 8);
      v6 = v5;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(v5 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v8 = *(const char **)(v5 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sqqDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v8,
        v6,
        0x5Au,
        (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        "ACPIBuildDiscoverDeviceCompletion",
        v5,
        *(_QWORD *)(v5 + 944),
        a2,
        v6,
        v7,
        v8);
    }
  }
  ACPIBuildCompleteGeneric(0LL, a2, 0LL, a1);
}
