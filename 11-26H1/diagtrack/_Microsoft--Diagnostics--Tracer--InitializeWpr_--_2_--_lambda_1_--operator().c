/*
 * XREFs of _Microsoft::Diagnostics::Tracer::InitializeWpr_::_2_::_lambda_1_::operator() @ 0x1802E3F5C
 * Callers:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x180149840 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18014A9E0 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18014AA3C (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18019D17C (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Tracer::InitializeWpr_::_2_::_lambda_1_::operator()(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  const OLECHAR *v5; // rdx
  BSTR *bstr; // rax
  const OLECHAR *v7; // rdx
  BSTR *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  OLECHAR *v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = WPRCDisableBuiltinProfiles();
  if ( v2 < 0 )
  {
    v3 = 99LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)(*(_QWORD *)a1 + 184LL));
  v5 = (const OLECHAR *)(*(_QWORD *)a1 + 96LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 120LL) > 7uLL )
    v5 = *(const OLECHAR **)v5;
  bstr = wil::make_bstr(&v10, v5);
  v2 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3, 0LL, 1LL);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v10);
  if ( v2 < 0 )
  {
    v3 = 107LL;
    goto LABEL_3;
  }
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)(*(_QWORD *)a1 + 192LL));
  v7 = (const OLECHAR *)(*(_QWORD *)a1 + 96LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 120LL) > 7uLL )
    v7 = *(const OLECHAR **)v7;
  v8 = wil::make_bstr(&v10, v7);
  v2 = WPRCCreateInstanceUnderInstanceName(*v8, &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3, 0LL, 1LL);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v10);
  if ( v2 < 0 )
  {
    v3 = 114LL;
    goto LABEL_3;
  }
  return 0LL;
}
