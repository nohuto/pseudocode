/*
 * XREFs of ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1802035AC
 * Callers:
 *     _lambda_7888fcd48290eda81f7ecdf94ed508cf_::__lambda_7888fcd48290eda81f7ecdf94ed508cf_ @ 0x1802031E8 (_lambda_7888fcd48290eda81f7ecdf94ed508cf_--__lambda_7888fcd48290eda81f7ecdf94ed508cf_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___::_CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___ @ 0x1802032C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___--_CTask.c)
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180206068 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180204AE0 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *this)
{
  *(_QWORD *)this = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
