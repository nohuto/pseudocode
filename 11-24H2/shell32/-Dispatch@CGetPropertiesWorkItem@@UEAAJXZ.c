/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18019F900
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180039820 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 * Callees:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180014930 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1801F313C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z @ 0x180203430 (-ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180216B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaim_ea_180216B0C.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  struct IPropertyStoreCache **v3; // r14
  CStatusBarModuleInner **v5; // rdi
  CStatusBarModuleInner **v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  CStatusBarModuleInner *v9; // rbx
  char v10; // dl
  _BYTE v12[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = (struct IPropertyStoreCache **)((char *)this + 136);
  if ( *((_QWORD *)this + 17) )
  {
    v5 = (CStatusBarModuleInner **)((char *)this + 64);
    v6 = (CStatusBarModuleInner **)((char *)this + 64);
    if ( *((_QWORD *)this + 8) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &StatusBarModule_GetPropertiesWorkItemDispatch_Start,
          a3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v12);
      CStatusBarModuleInner::OnPropertiesFetched(*v5, (const struct _tagpropertykey *)((char *)this + 108), *v3);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
      {
        if ( *((_BYTE *)this + 129) )
        {
          v9 = *v5;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
          v10 = *((_BYTE *)this + 130);
          if ( *((_BYTE *)v9 + 330) != v10 )
            CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(*v5, v10);
        }
      }
      v6 = v5;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          v7,
          &StatusBarModule_GetPropertiesWorkItemDispatch_Stop,
          v8,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v12);
        v6 = v5;
      }
    }
  }
  else
  {
    v6 = (CStatusBarModuleInner **)((char *)this + 64);
  }
  *v6 = 0LL;
  if ( v3 )
  {
    if ( *v3 )
      ((void (__fastcall *)(struct IPropertyStoreCache *))(*v3)->lpVtbl->Release)(*v3);
    *v3 = 0LL;
  }
  return 0LL;
}
