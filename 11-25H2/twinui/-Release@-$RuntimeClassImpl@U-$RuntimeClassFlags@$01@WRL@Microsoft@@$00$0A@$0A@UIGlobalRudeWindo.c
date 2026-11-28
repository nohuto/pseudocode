/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042CA0
 * Callers:
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180095ABC (-DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@VDragViewEventSource@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDragViewEventSource@@@12@XZ @ 0x180095B50 (--$Make@VDragViewEventSource@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDragViewEventSource@@@12.c)
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800B5C04 (-GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5D8C (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ @ 0x18010EAC0 (--1-$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_5f2e1eef7a40eb0ed19f9db4f76df212_::__lambda_5f2e1eef7a40eb0ed19f9db4f76df212_ @ 0x1801CB710 (_lambda_5f2e1eef7a40eb0ed19f9db4f76df212_--__lambda_5f2e1eef7a40eb0ed19f9db4f76df212_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801CCD60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGl_ea_1801CCD60.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801CCD70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801CD138 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 *     ?CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D5800 (-CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801D5FC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1801D5FC0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801D5FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1801D5FD0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1801D5FE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1801D5FE0.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180043280 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r9

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 52), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
