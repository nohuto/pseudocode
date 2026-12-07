/*
 * XREFs of ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCDisplayChange@@@std@@QEBAXPEAVCDisplayChange@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AddInstructionsForBackgroundInNewVirtualScreen@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?InitializeConfigData@CDisplayAnimatedVisual@@AEAAXXZ
 *     ?InitializeTelemetry@CDisplayAnimatedVisual@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::Start(CDisplayAnimatedVisual *this, CDisplayChange **a2)
{
  __int64 v4; // rcx
  CDisplayChange *v5; // rax
  CDisplayChange *v6; // rdx
  CDisplayAnimatedVisual *v7; // rcx
  signed __int32 v8; // esi
  unsigned int v9; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl);
  v5 = *a2;
  *a2 = 0LL;
  v6 = (CDisplayChange *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = v5;
  if ( v6 )
  {
    std::default_delete<CDisplayChange>::operator()(v4, v6);
  }
  CDisplayAnimatedVisual::InitializeConfigData(this);
  CDisplayAnimatedVisual::InitializeTelemetry(v7);
  CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
  v8 = CDisplayAnimatedVisual::AddInstructionsForBackgroundInNewVirtualScreen(this);
  if ( v8 < 0 )
  {
    v9 = 163;
    goto LABEL_9;
  }
  v8 = CDisplayAnimatedVisual::EnsureGlobalTimeChangeNotificationRegistered(this);
  if ( v8 < 0 )
  {
    v9 = 168;
    goto LABEL_9;
  }
  v8 = (*(__int64 (__fastcall **)(CDisplayAnimatedVisual *))(*(_QWORD *)this + 208LL))(this);
  if ( v8 < 0 )
  {
    v9 = 170;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v9, 0LL);
    CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  std::unique_ptr<CDisplayChange>::~unique_ptr<CDisplayChange>(a2);
  return (unsigned int)v8;
}
