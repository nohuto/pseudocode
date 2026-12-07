/*
 * XREFs of ?IncrementW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 * Callers:
 *     ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z
 *     __security_check_cookie
 */

bool __fastcall TraceLoggingCorrelationVector::IncrementW(TraceLoggingCorrelationVector *this, unsigned __int16 *a2)
{
  int v3; // ebx
  bool result; // al
  char v5; // cl
  char *v6; // rdx
  unsigned __int16 *v7; // r8
  char v8[144]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = 0;
  result = TraceLoggingCorrelationVector::Increment(this, v8);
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
