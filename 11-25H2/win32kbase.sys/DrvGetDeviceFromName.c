/*
 * XREFs of DrvGetDeviceFromName
 * Callers:
 *     ?CheckAndNotifyDualView@@YA?AW4_DUALVIEW_STATE@@PEAU_UNICODE_STRING@@PEAU_MDEV@@@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     DrvChangeDisplaySettingsPreValidate
 *     DrvEnumDisplayDevices
 *     DrvEnumDisplaySettings
 *     DrvGetHDEV
 *     DrvPrepareModeListCacheAndLeaveUserCrit
 *     DrvSetPruneFlag
 *     DrvSetVideoParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvGetDeviceFromName(PCUNICODE_STRING String1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(String1, a2, a3, a4) + 88) + 1096LL); ; i = *(_QWORD *)(i + 128) )
  {
    if ( !i )
    {
      return 0LL;
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(i + 64));
    if ( RtlEqualUnicodeString(String1, &DestinationString, 1u) )
    {
      break;
    }
  }
  return i;
}
