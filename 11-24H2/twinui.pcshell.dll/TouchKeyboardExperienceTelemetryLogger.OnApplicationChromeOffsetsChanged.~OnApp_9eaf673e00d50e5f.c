/*
 * XREFs of ??1OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 * Callers:
 *     ?OnChromeOffsetsChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     _KeyboardHosting::TextUIController::OnChromeOffsetsChanged_::_1_::dtor$0
 *     _lambda_2cc0e693be6ac7cae32d359bf2f130e5_::__lambda_2cc0e693be6ac7cae32d359bf2f130e5_
 *     _lambda_ad4061d7950439cdef589e0141919a69_::__lambda_ad4061d7950439cdef589e0141919a69_
 *     _TouchKeyboardExperienceManager::OnChromeOffsetsChanged_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::~OnApplicationChromeOffsetsChanged(
        TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *this)
{
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
