/*
 * XREFs of ?Provider@UDwmTrace@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$TopLevelWindow3D_StartAnimation@AEAW4WindowAnimationType@CTopLevelWindow3D@@@UDwmTrace@@SAXAEAW4WindowAnimationType@CTopLevelWindow3D@@@Z
 *     ?ResponsiveRotationAnimationTeardownComplete@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationBeginPreTransition@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationBeginSchedulingFirstAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationBeginSchedulingSecondAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingFirstAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingHalfAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingSecondAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationPreRotationVisualsCaptured@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationUpdateAngle@UDwmTrace@@SAXXZ
 *     ?TopLevelWindow3D_StartAnimationCompleted@UDwmTrace@@SAXXZ
 *     ?UDwmCreatingVirtualMonitor_@UDwmTrace@@QEAAXXZ
 *     ?UDwmDisplayIsPhysicalMonitorDevice_@UDwmTrace@@QEAAXXZ
 *     ?UDwmHolographicDeviceDriverDetected_@UDwmTrace@@QEAAXXZ
 *     ?UDwmHolographicDeviceDriverLost_@UDwmTrace@@QEAAXXZ
 *     ?UDwmHolographicOnChanged_@UDwmTrace@@QEAAXXZ
 *     ?UDwmRemovingVirtualMonitor_@UDwmTrace@@QEAAXXZ
 *     ?WindowMoveResizeCrossfadeAnimationScheduled@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeAnimationTeardownComplete@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeBeginPostTransition@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeCaptureVisualsComplete@UDwmTrace@@SAXXZ
 *     ?WindowSnapBeginPreTransition@UDwmTrace@@SAXXZ
 *     ?WindowSnapSignalReceived@UDwmTrace@@SAXXZ
 * Callees:
 *     ?get@?$static_lazy@VUDwmTrace@@@details@wil@@QEAAPEAVUDwmTrace@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall UDwmTrace::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<UDwmTrace>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_87e3050d7bd177bdce03acb9ca29079f_::_lambda_invoker_cdecl_)[1];
}
