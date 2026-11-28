/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180043320
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800259F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800259F0.c)
 *     ??$MakeAndInitialize@VShellImmersiveComponentCreator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800434B8 (--$MakeAndInitialize@VShellImmersiveComponentCreator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     ?QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180061580 (-QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4AF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801D4AF0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        struct _GUID *a3,
        __int64 *a4)
{
  int v6; // ebx
  __int64 v8; // r9
  CInputHostLayout *v9; // rbx
  __int64 (__fastcall *v10)(CInputHostLayout *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v12; // edi
  CInputHostLayout *v13; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
    return (unsigned int)v6;
  }
  v13 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<ShellImmersiveComponentCreator,IUnknown,>(&v13);
  if ( v6 < 0 )
  {
    if ( v13 )
      (*(void (__fastcall **)(CInputHostLayout *))(*(_QWORD *)v13 + 16LL))(v13);
    return (unsigned int)v6;
  }
  v9 = v13;
  v10 = **(__int64 (__fastcall ***)(CInputHostLayout *__hidden, const struct _GUID *, void **))v13;
  if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
                  (__int64)v13,
                  a3,
                  a4,
                  v8);
  }
  else if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
                  v13,
                  a3,
                  a4);
  }
  else if ( v10 == CInputHostLayout::QueryInterface )
  {
    Interface = CInputHostLayout::QueryInterface(v13, a3, (void **)a4);
  }
  else
  {
    Interface = v10(v13, a3, (void **)a4);
  }
  v12 = Interface;
  (*(void (__fastcall **)(CInputHostLayout *))(*(_QWORD *)v9 + 16LL))(v9);
  return v12;
}
