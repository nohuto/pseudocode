/*
 * XREFs of ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1801C92B0
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteAppIDAndActivationContext@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180345044 (--$MakeAndInitialize@VCExecuteAppIDAndActivationContext@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x180346374 (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180346EA0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 *     ??0COpenDefaultLocationCommand@@QEAA@XZ @ 0x18034A6D8 (--0COpenDefaultLocationCommand@@QEAA@XZ.c)
 *     ??0LaunchSpotlightHotspotHandler@@QEAA@XZ @ 0x180353230 (--0LaunchSpotlightHotspotHandler@@QEAA@XZ.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExecuteCommand@@UIObjectWithAssociationElement@@UIObjectWithSelection@@VCWRLObjectWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C9320 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExecuteCommand@@UIObjectWithAssociatio.c)
 */

CWRLExecuteCommandBase *__fastcall CWRLExecuteCommandBase::CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  __int64 v1; // r11
  CWRLExecuteCommandBase *result; // rax

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>();
  *(_QWORD *)v1 = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v1 + 8) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(v1 + 16) = &CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v1 + 24) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  result = (CWRLExecuteCommandBase *)v1;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_BYTE *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  return result;
}
