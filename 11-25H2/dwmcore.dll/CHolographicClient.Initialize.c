/*
 * XREFs of ?Initialize@CHolographicClient@@AEAAJXZ
 * Callers:
 *     ?Create@CHolographicClient@@SAJPEAVCHolographicInteropTaskQueue@@PEAPEAV2@PEAPEAV1@@Z
 * Callees:
 *     ?EnsureHolographicCompositor@CHolographicClient@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CHolographicClient::Initialize(LARGE_INTEGER *this)
{
  int AnalogExclusiveTokenEvent; // ebx
  DWORD v3; // ebx
  signed __int32 v4; // eax

  AnalogExclusiveTokenEvent = NtTokenManagerGetAnalogExclusiveTokenEvent((__int64)&this[32]);
  if ( AnalogExclusiveTokenEvent >= 0 )
  {
    v4 = CHolographicClient::EnsureHolographicCompositor((CHolographicClient *)this);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x66u, 0LL);
    }
    else
    {
      QueryPerformanceFrequency(this + 35);
    }
  }
  else
  {
    v3 = AnalogExclusiveTokenEvent | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x64u, 0LL);
  }
  return v3;
}
