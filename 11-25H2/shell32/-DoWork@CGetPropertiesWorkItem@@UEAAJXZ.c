/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18001BDE0
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18001BC00 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x180075808 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180075B3C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180075DC4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800A7214 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1801F1F6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z @ 0x180201FF4 (--$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ @ 0x18037B7B0 (-DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGetPropertiesWorkItem::DoWork(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  struct IPropertyDescriptionList *v4; // rcx
  int PropertyDescriptionList; // edi
  __int64 v6; // r8
  bool ShouldBeVisible; // al
  struct IPropertyDescriptionList **v8; // rbx
  char v10[8]; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyStore *v11; // [rsp+38h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v12[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &StatusBarModule_GetPropertiesWorkItemDoWork_Start, a3, 1LL, v12);
  v11 = 0LL;
  PropertyDescriptionList = CGetPropertiesWorkItem::_InitializeWork(this, &v11);
  if ( PropertyDescriptionList < 0 )
    goto LABEL_18;
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
  {
    v12[0] = 0LL;
    PropertyDescriptionList = CGetPropertiesWorkItem::_CreatePropertyDescriptionList(this, v11, v12);
    if ( PropertyDescriptionList >= 0 && (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
      CGetPropertiesWorkItem::_CachePropertyList(this, v11, v12[0]);
    v4 = v12[0];
    if ( v12[0] )
      ((void (__fastcall *)(struct IPropertyDescriptionList *))v12[0]->lpVtbl->Release)(v12[0]);
    if ( PropertyDescriptionList < 0 )
      goto LABEL_18;
  }
  if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
  {
LABEL_18:
    v8 = (struct IPropertyDescriptionList **)((char *)this + 136);
    if ( v8 )
    {
      v4 = *v8;
      if ( *v8 )
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v4->lpVtbl->Release)(v4);
      *v8 = 0LL;
    }
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl)
         && *((_BYTE *)this + 129) )
  {
    ShouldBeVisible = CGetPropertiesWorkItem::DisclaimerShouldBeVisible(this);
    *((_BYTE *)this + 130) = ShouldBeVisible;
    if ( ShouldBeVisible )
    {
      LODWORD(v12[0]) = 3;
      v10[0] = 1;
    }
    else
    {
      LODWORD(v12[0]) = 2;
      v10[0] = 0;
    }
    StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v10, v12);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop, v6, 1LL, v12);
  if ( v11 )
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  return (unsigned int)PropertyDescriptionList;
}
