/*
 * XREFs of DrvIsWddmDriverPresent
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     DrvDisplayConfigSetDeviceInfo
 *     DrvSetDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvIsWddmDriverPresent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rdx

  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1096LL); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
