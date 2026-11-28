/*
 * XREFs of ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x1802A7CF8
 * Callers:
 *     ??$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ @ 0x1802A7934 (--$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VComponentUIHostedA.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180109E18 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x1801176C4 (IsComCtl32Present.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@QEAA@XZ @ 0x1802A7C10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$ChainInterfaces@UIHostedApplication.c)
 */

// Hidden C++ exception states: #wind=1
ComponentUIHostedAppFrame *__fastcall ComponentUIHostedAppFrame::ComponentUIHostedAppFrame(
        ComponentUIHostedAppFrame *this)
{
  char v2; // al

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>(this);
  *((_QWORD *)this + 14) = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection::`vftable';
  *((_QWORD *)this + 15) = 0LL;
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 32) = -2147024875;
  *((_DWORD *)this + 33) = 2;
  *((_DWORD *)this + 34) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 32) = CDUIResourceManager::InitThread((__int64)&g_appCrashUIResourceManager, 2u);
  *(_QWORD *)this = &ComponentUIHostedAppFrame::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 2) = &ComponentUIHostedAppFrame::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 4) = &ComponentUIHostedAppFrame::`vftable'{for `IObjectWithWindow'};
  *((_QWORD *)this + 5) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 8) = &ComponentUIHostedAppFrame::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 9) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 10) = &ComponentUIHostedAppFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 11) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 14) = &ComponentUIHostedAppFrame::`vftable';
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *(_OWORD *)((char *)this + 204) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
