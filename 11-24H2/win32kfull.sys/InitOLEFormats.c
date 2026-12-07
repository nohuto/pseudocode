/*
 * XREFs of InitOLEFormats
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 InitOLEFormats()
{
  char v0; // bl
  char v1; // di
  unsigned int i; // ebx
  __int64 UserSessionState; // rax

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v0 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v0 = 0;
  }
  v1 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v0 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      v1,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xDu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x15 )
    {
      return 1LL;
    }
    if ( !(unsigned __int16)UserAddAtomEx((__int64)off_14036D300[i], 1LL, 2LL) )
    {
      break;
    }
  }
  return 0LL;
}
