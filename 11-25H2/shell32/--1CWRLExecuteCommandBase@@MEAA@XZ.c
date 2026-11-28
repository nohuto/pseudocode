/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18000DE48
 * Callers:
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x18010F9C0 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x180218A94 (--1COpenDefaultLocationCommand@@UEAA@XZ.c)
 *     ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x180345180 (--_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x1803451D0 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180346430 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCom.c)
 *     ??1CExecuteVerbOnProperty@@UEAA@XZ @ 0x180346F48 (--1CExecuteVerbOnProperty@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180346FA0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_180346FA0.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18034A910 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommand.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x18034B828 (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803535BC (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_1803535BC.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 */

void __fastcall CWRLExecuteCommandBase::~CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  Str_SetPtrW((LPWSTR *)this + 11, 0LL);
  Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  SafeRelease<IViewSettings>((__int64 *)this + 15);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 40);
}
