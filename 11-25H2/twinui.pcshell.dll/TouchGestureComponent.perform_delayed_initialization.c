/*
 * XREFs of ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0TouchGestureProcessor@@QEAA@AEBU?$com_ptr@VTouchGestureSettings@@@winrt@@@Z
 *     ??1?$unique_ptr@VTouchGestureProcessor@@U?$default_delete@VTouchGestureProcessor@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VTouchGestureProcessor@@@std@@QEBAXPEAVTouchGestureProcessor@@@Z
 *     ?DelayInitialize@TouchEdgeGestureManager@@QEAAXXZ
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UpdateSuppressionRegions@TouchGestureComponent@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchGestureComponent::perform_delayed_initialization(TouchGestureComponent *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  TouchGestureProcessor *v4; // rdx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  TouchGestureProcessor *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = (TouchGestureProcessor *)operator new(296LL);
  v2 = TouchGestureProcessor::TouchGestureProcessor(
         (__int64)v9,
         (__int64 (__fastcall ****)(__int64, __int64 *, __int64 *))this + 12);
  v9 = 0LL;
  v4 = (TouchGestureProcessor *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v2;
  if ( v4 )
  {
    std::default_delete<TouchGestureProcessor>::operator()(v3, v4);
  }
  std::unique_ptr<TouchGestureProcessor>::~unique_ptr<TouchGestureProcessor>(&v9);
  TouchGestureProcessor::Initialize(*((TouchGestureProcessor **)this + 11));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  TouchEdgeGestureManager::DelayInitialize(*((TouchEdgeGestureManager **)this + 13), v6, v7, v8);
  *((_BYTE *)this + 392) = 1;
  TouchGestureComponent::UpdateSuppressionRegions((TouchGestureComponent *)((char *)this - 16));
}
