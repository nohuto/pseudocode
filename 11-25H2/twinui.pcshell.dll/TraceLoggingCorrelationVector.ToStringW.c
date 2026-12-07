/*
 * XREFs of ?ToStringW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 * Callers:
 *     ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 *     ?unsubscribe_from_services@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
 */

bool __fastcall TraceLoggingCorrelationVector::ToStringW(TraceLoggingCorrelationVector *this, unsigned __int16 *a2)
{
  int v3; // ebx
  bool result; // al
  char v5; // cl
  char *v6; // rdx
  unsigned __int16 *v7; // r8
  char v8[144]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = 0;
  result = TraceLoggingCorrelationVector::ToStringImpl(
             this,
             _InterlockedExchangeAdd64((volatile signed __int64 *)this + 17, 0LL),
             v8);
  v5 = v8[0];
  if ( v8[0] )
  {
    v6 = v8;
    v7 = a2;
    do
    {
      ++v6;
      *v7 = v5;
      ++v3;
      ++v7;
      v5 = *v6;
    }
    while ( *v6 );
  }
  a2[v3] = 0;
  return result;
}
