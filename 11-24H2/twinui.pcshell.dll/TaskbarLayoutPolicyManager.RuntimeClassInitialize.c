/*
 * XREFs of ?RuntimeClassInitialize@TaskbarLayoutPolicyManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTaskbarLayoutPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4_variant_t@@QEAAAEAV0@AEBV0@@Z
 *     ?_com_issue_error@@YAXJ@Z
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskbarLayoutPolicyManager::RuntimeClassInitialize(TaskbarLayoutPolicyManager *this)
{
  BSTR v2; // rax
  HRESULT v3; // eax
  OLECHAR **bstr; // rax
  OLECHAR **v5; // rax
  OLECHAR **v6; // rax
  OLECHAR **v7; // rax
  const char *v8; // r9
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BSTR bstrString; // [rsp+58h] [rbp+10h] BYREF

  v2 = SysAllocString(
         L"xmlns:d='http://schemas.microsoft.com/Start/2014/FullDefaultLayout' xmlns:l='http://schemas.microsoft.com/Start"
          "/2014/LayoutModification' xmlns:t='http://schemas.microsoft.com/Start/2014/TaskbarLayout'");
  try
  {
    if ( !v2 )
    {
      _com_issue_error((char *)0x8007000ELL);
    }
    pvarg.vt = 8;
    pvarg.llVal = (LONGLONG)v2;
    _variant_t::operator=((VARIANTARG *)((char *)this + 104), &pvarg);
    v3 = VariantClear(&pvarg);
    if ( v3 < 0 )
    {
      _com_issue_error((char *)(unsigned int)v3);
    }
    bstr = wil::make_bstr(&bstrString, L"SelectionNamespaces");
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (OLECHAR **)this + 16,
      bstr);
    if ( bstrString )
    {
      SysFreeString(bstrString);
    }
    v5 = wil::make_bstr(&bstrString, L"/d:FullDefaultLayoutTemplate/d:TaskbarLayoutCollection");
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (OLECHAR **)this + 17,
      v5);
    if ( bstrString )
    {
      SysFreeString(bstrString);
    }
    v6 = wil::make_bstr(&bstrString, L"/l:LayoutModificationTemplate/l:CustomTaskbarLayoutCollection");
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (OLECHAR **)this + 18,
      v6);
    if ( bstrString )
    {
      SysFreeString(bstrString);
    }
    v7 = wil::make_bstr(&bstrString, L"PinListPlacement");
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (OLECHAR **)this + 19,
      v7);
    if ( bstrString )
    {
      SysFreeString(bstrString);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6F,
                           (unsigned int)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
                           v8);
  }
  return 0LL;
}
