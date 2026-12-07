/*
 * XREFs of ?SetW@TraceLoggingCorrelationVector@@SAPEAV1@PEBG_N@Z
 * Callers:
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::SetW(const unsigned __int16 *a1)
{
  int v1; // r9d
  __int64 i; // r8
  char Str[144]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = 0;
  for ( i = 0LL; i < 128; ++i )
  {
    if ( !a1[i] )
    {
      break;
    }
    ++v1;
    Str[i] = a1[i];
  }
  if ( (unsigned __int64)v1 >= 0x81 )
  {
    _report_rangecheckfailure();
  }
  Str[v1] = 0;
  return TraceLoggingCorrelationVector::Set(Str, 1);
}
