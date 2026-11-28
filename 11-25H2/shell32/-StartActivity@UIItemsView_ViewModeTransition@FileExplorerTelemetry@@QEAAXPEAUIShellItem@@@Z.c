/*
 * XREFs of ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z @ 0x1802F07A0
 * Callers:
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1802F0060 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180083C64 (-EnsureWatchingCurrentThread@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18008EB04 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180094750 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ @ 0x1801F0C50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetNamespaceCLSIDFast@@YA?AU_GUID@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E6ED4 (-GetNamespaceCLSIDFast@@YA-AU_GUID@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::UIItemsView_ViewModeTransition::StartActivity(
        FileExplorerTelemetry::UIItemsView_ViewModeTransition *this,
        IUnknown *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rbx
  const GUID *v8; // rax
  struct _GUID v9; // [rsp+30h] [rbp-39h] BYREF
  char v10; // [rsp+40h] [rbp-29h]
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+48h] [rbp-21h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID *v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+88h] [rbp+1Fh]
  int v16; // [rsp+8Ch] [rbp+23h]
  struct _ITEMIDLIST_ABSOLUTE **v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+98h] [rbp+2Fh]
  int v19; // [rsp+9Ch] [rbp+33h]
  struct _GUID *v20; // [rsp+A0h] [rbp+37h]
  int v21; // [rsp+A8h] [rbp+3Fh]
  int v22; // [rsp+ACh] [rbp+43h]

  v12 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    v11 = 0LL;
    *(_QWORD *)&v9.Data1 = &v11;
    *(_QWORD *)v9.Data4 = 0LL;
    v10 = 1;
    v4 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)v9.Data4);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v9);
    if ( v4 >= 0 )
      v12 = *GetNamespaceCLSIDFast(&v9, (const ITEMIDLIST *)v11);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v11,
      0LL);
  }
  else
  {
    GetItemNamespaceCLSID((struct IShellItem *)a2, &v12);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v6 = FileExplorerLogging::Provider(v5);
  v7 = (__int64)v6;
  if ( *(_DWORD *)v6 > 5u && tlgKeywordOn((__int64)v6, 0x400000000000LL) )
  {
    LODWORD(v11) = GetCurrentThreadId();
    *(_QWORD *)&v9.Data1 = 0x1000000LL;
    v8 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v20 = &v12;
    v21 = 16;
    v22 = 0;
    v17 = &v11;
    v18 = 4;
    v19 = 0;
    v14 = &v9;
    v15 = 8;
    v16 = 0;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v7,
      (unsigned __int8 *)dword_1806D68F0,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v8,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
