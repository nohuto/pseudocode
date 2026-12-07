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
  __int64 v2; // rcx
  unsigned __int64 RectRgnIndirect; // rsi
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = *(_OWORD *)GetMonitorRectForDpi(&v8, a1, a2);
  RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)&v9);
  if ( !RectRgnIndirect )
  {
    v5 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v2 = WPP_GLOBAL_Control->Flags[0];
      if ( (v2 & 4) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v5 = 1;
      }
    }
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v2, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56728),
        2u,
        3u,
        0xAu,
        &WPP_afab509720673455b572bcaf2565fff7_Traceguids);
    }
  }
  return RectRgnIndirect;
}
