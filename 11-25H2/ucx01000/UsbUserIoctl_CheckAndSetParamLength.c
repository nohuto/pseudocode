/*
 * XREFs of UsbUserIoctl_CheckAndSetParamLength @ 0x140021594
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x140020E6C (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x140018D64 (WPP_RECORDER_SF_dd.c)
 */

char __fastcall UsbUserIoctl_CheckAndSetParamLength(_DWORD *a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // edx
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v2 = a1[2];
  v3 = a2 + 16;
  a1[3] = v3;
  if ( v3 <= v2 )
    return 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = v2;
    v6 = v3;
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xAu,
      (__int64)&WPP_f4e80384c62a328ce6d2fbb541f7a1fb_Traceguids,
      v6,
      v7);
  }
  a1[1] = 7;
  return 0;
}
