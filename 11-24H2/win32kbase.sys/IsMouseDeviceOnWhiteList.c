/*
 * XREFs of ?IsMouseDeviceOnWhiteList@@YAHPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@H@Z
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 * Callees:
 *     ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall IsMouseDeviceOnWhiteList(struct DEVICEINFO *a1, struct _DEVICE_OBJECT *a2, int a3)
{
  __int64 v5; // rcx
  BOOL v6; // esi
  __int64 v7; // r8
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  UNICODE_STRING v12; // [rsp+40h] [rbp-38h] BYREF
  struct _UNICODE_STRING v13; // [rsp+50h] [rbp-28h] BYREF
  struct _UNICODE_STRING v14; // [rsp+60h] [rbp-18h] BYREF

  v12 = 0LL;
  RtlInitUnicodeString(
    &v12,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad\\LegacyDevices");
  v13 = (struct _UNICODE_STRING)*((_OWORD *)a1 + 56);
  v14 = v12;
  v6 = IsDeviceOnRegistryList(&v14, &v13, a3);
  if ( !v6 )
  {
    v8 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v5 = WPP_GLOBAL_Control->Flags[0];
      if ( (v5 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
      {
        v8 = 1;
      }
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v5, WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0x12u,
        &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
    }
  }
  return v6;
}
