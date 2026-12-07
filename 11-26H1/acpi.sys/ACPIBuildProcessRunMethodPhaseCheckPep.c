/*
 * XREFs of ACPIBuildProcessRunMethodPhaseCheckPep
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhaseCheckPep(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // rsi
  int v4; // edi
  __int64 v5; // rcx
  const char *v6; // rax
  __int64 v8; // rax
  const char *v9; // rdx
  const char *v10; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_140073290;
  v4 = 0;
  if ( (*(_QWORD *)(v1 + 8) & 0x8000000000000LL) != 0 )
  {
    *(_DWORD *)(a1 + 32) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = 4;
    if ( (*(_DWORD *)(v1 + 1008) & 0x2000000) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x2000000uLL);
      v4 = AcpiNotifyPlExtDiscoverDeviceAsync(
             *(volatile signed __int32 **)(v1 + 760),
             (__int64)&ACPIBuildDiscoverDeviceCompletion,
             a1);
      if ( v4 < 0 )
      {
        v8 = *(_QWORD *)(v1 + 8);
        v9 = byte_140073290;
        if ( (v8 & 0x200000000000LL) != 0 )
        {
          v10 = *(const char **)(v1 + 608);
          if ( (v8 & 0x400000000000LL) != 0 )
          {
            v9 = *(const char **)(v1 + 616);
          }
        }
        else
        {
          v10 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0x3Bu,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v4,
            v1,
            v10,
            v9);
        }
      }
    }
  }
  v5 = *(_QWORD *)(v1 + 8);
  if ( (v5 & 0x200000000000LL) != 0 )
  {
    v6 = *(const char **)(v1 + 608);
    if ( (v5 & 0x400000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v6 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x3Cu,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v4,
      v1,
      v6,
      v2);
  }
  if ( v4 != 259 )
  {
    ACPIBuildCompleteMustSucceed(0LL, v4, 0LL, a1);
  }
  return (unsigned int)v4;
}
