/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_003eaa7d1f4254f3eb0f677107ec8fe2___::CTaskWrapper__lambda_003eaa7d1f4254f3eb0f677107ec8fe2_____lambda_003eaa7d1f4254f3eb0f677107ec8fe2___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_003eaa7d1f4254f3eb0f677107ec8fe2___
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_003eaa7d1f4254f3eb0f677107ec8fe2___::CTaskWrapper__lambda_003eaa7d1f4254f3eb0f677107ec8fe2_____lambda_003eaa7d1f4254f3eb0f677107ec8fe2___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  a1[4] = a2[2];
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 5),
    (__int64)(a2 + 3));
  a1[5] = &TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::`vftable';
  *a1 = &off_1807AABC0;
  return a1;
}
