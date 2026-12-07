/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callers:
 *     ??0CAnalogCompositorManager@@AEAA@XZ
 *     ??0HolographicDriverDetectedWatcher@Mirage@Windows@@QEAA@XZ
 *     ??1CDisplayBlackCurtainAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDisconnectAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateToExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayMixedModeAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToExtendAnimatedVisual@@MEAA@XZ
 *     ?CreateAttachWatcher@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJV?$function@$$A6AXXZ@wistd@@@Z
 *     ?CreateDetachWatcher@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJV?$function@$$A6AXXZ@wistd@@@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?CreateSolidColorBrush@CCompositionEffectCache@@CAJUColor@UI@Windows@@PEAPEAUICompositionBrush@Composition@34@@Z
 *     ?EnsureCrossFadeEffectInitialized@CCompositionEffectCache@@AEAAXXZ
 *     ?EnsureEffectsInitialized@CCompositionEffectCache@@AEAAXXZ
 *     ?InitializeDisplayManager@CAnalogCompositorManager@@AEAAXXZ
 *     ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 *     ?OnHolographicDisplayCalibrationDriverDetected@CAnalogCompositorManager@@AEAAXXZ
 *     ?OnMonitorChangedNotification@CAnalogCompositorManager@@AEAAJXZ
 *     ?RemoveAll@VisualCollection@@QEAAXXZ
 *     ?RemoveInteropVisualFromTree@CGlobalLightSet@@AEAAXXZ
 *     ?SetOpacity@CSpriteVisual@@UEAAXN@Z
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, v6);
}
