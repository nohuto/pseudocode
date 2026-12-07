/*
 * XREFs of DrvQueryMDEVPowerState
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvProcessDxgkDisplayCallout
 *     xxxUserSetDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvQueryMDEVPowerState(__int64 a1)
{
  unsigned int i; // edx
  __int64 v2; // rax

  for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(56LL * i + a1 + 40) + 2568LL);
    if ( !v2 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(56LL * i + a1 + 40), i);
      WdLogGlobalForLineNumber = 7630;
      return 0LL;
    }
    if ( *(int *)(v2 + 160) < 0 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
