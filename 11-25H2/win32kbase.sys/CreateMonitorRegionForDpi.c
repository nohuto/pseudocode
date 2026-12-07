/*
 * XREFs of CreateMonitorRegionForDpi
 * Callers:
 *     CreateMonitorRegion
 * Callees:
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 *     GreCreateRectRgnIndirect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

unsigned __int64 __fastcall CreateMonitorRegionForDpi(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 RectRgnIndirect; // rsi
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF

  v12 = *(_OWORD *)GetMonitorRectForDpi(&v11, a1, a2);
  RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)&v12, v2, v3, v4);
  if ( !RectRgnIndirect )
  {
    v8 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v5 = WPP_GLOBAL_Control->Flags[0];
      if ( (v5 & 4) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v8 = 1;
      }
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v5, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 56728),
        2u,
        3u,
        0xAu,
        &WPP_afab509720673455b572bcaf2565fff7_Traceguids);
    }
  }
  return RectRgnIndirect;
}
