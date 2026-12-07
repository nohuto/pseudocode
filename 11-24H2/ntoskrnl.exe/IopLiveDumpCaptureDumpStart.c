/*
 * XREFs of IopLiveDumpCaptureDumpStart
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpCaptureDumpStart()
{
  char result; // al
  __int64 v1; // rcx
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+28h] [rbp-30h]
  int v4; // [rsp+2Ch] [rbp-2Ch]
  __int64 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v4 = 0;
    v7 = 0;
    v2 = v1 + 24;
    v3 = 4;
    v6 = 4;
    v5 = v1 + 28;
    return IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_CAPTURE_API_START, 2LL, (__int64)&v2);
  }
  return result;
}
