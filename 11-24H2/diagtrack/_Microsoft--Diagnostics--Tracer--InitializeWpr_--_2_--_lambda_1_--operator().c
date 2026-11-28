/*
 * XREFs of _Microsoft::Diagnostics::Tracer::InitializeWpr_::_2_::_lambda_1_::operator() @ 0x1802AFACC
 * Callers:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800CD468 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 * Callees:
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180013864 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x1800CB844 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180156250 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Tracer::InitializeWpr_::_2_::_lambda_1_::operator()(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rbx
  const OLECHAR *v6; // rax
  BSTR *bstr; // rax
  __int64 *v8; // rbx
  const OLECHAR *v9; // rax
  BSTR *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  OLECHAR *v12; // [rsp+48h] [rbp+10h] BYREF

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
  v5 = (__int64 *)(*a1 + 136LL);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v5);
  v6 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*a1 + 48LL);
  bstr = wil::make_bstr(&v12, v6);
  v2 = WPRCCreateInstanceUnderInstanceName(
         *bstr,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205,
         v5);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v12);
  if ( v2 < 0 )
  {
    v3 = 107LL;
    goto LABEL_3;
  }
  v8 = (__int64 *)(*a1 + 144LL);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v8);
  v9 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*a1 + 48LL);
  v10 = wil::make_bstr(&v12, v9);
  v2 = WPRCCreateInstanceUnderInstanceName(
         *v10,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_21ab4191_347e_44b8_846d_d12f427b2740,
         v8);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v12);
  if ( v2 < 0 )
  {
    v3 = 114LL;
    goto LABEL_3;
  }
  return 0LL;
}
