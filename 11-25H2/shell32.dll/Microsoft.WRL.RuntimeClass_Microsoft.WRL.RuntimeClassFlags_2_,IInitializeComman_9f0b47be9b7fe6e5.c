/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??0LaunchSettingsPageHandler@@QEAA@XZ
 * Callees:
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>(
        __int64 a1)
{
  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 8));
  *(_DWORD *)(a1 + 140) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable';
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(a1 + 16) = &CExecuteVerbOnProperty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 24) = &CExecuteVerbOnProperty::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 32) = &LaunchSettingsPageHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return a1;
}
