/*
 * XREFs of ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802EFC5C
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802EF700 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800841F8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x1800844E4 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     FindIDListbyFilterFlags @ 0x18013C2C0 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExplorerTelemetry@@SA?AV01@PEBDAEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x1802D6454 (--$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExp.c)
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x1802D81C0 (--1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EA0C4 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802EFDA0 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x18052EF24 (ModifyOrRemoveItemFilterByIndex.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_NavigateTextFilter(CDefView *this)
{
  char **v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-D8h] BYREF
  void *v10; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v12[42]; // [rsp+40h] [rbp-C0h] BYREF

  TelemetryCorrelationVectorServiceProvider::Make(
    (__int64)&v11,
    ((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v2 = TelemetryCorrelationVectorServiceProvider::Increment((char **)&v10, (__int64 *)&v11);
  FileExplorerTelemetry::DefViewSearchNavigate::StartWithCorrelationVector<IUnknown * &,IShellItem * &>(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v12,
    *v2,
    (struct IUnknown **)this + 18,
    (struct IUnknown **)this + 102);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v10);
  pidl = 0LL;
  v8 = 0;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 102), v3, &v8, 0LL) < 0 )
    v5 = SHILClone(*((const ITEMIDLIST **)this + 101), (struct _ITEMIDLIST_RELATIVE **)&pidl);
  else
    v5 = ModifyOrRemoveItemFilterByIndex(*((_QWORD *)this + 102), v8, v4, &pidl);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = CDefView::_NavigateTextFilterWorker(this, (struct _ITEMIDLIST_ABSOLUTE *)pidl, 0);
    ILFree(pidl);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v12,
    v6);
  FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(v12);
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v11);
  return v6;
}
