/*
 * XREFs of ?FailfastWithContextCallback@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180139990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIRestrictedErrorInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801397B0 (--1-$com_ptr_t@UIRestrictedErrorInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801397D4 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FailfastWithContextCallback(wil::details *this, const struct wil::FailureInfo *a2)
{
  unsigned int v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-28h] BYREF
  OLECHAR *v5; // [rsp+40h] [rbp-20h] BYREF
  OLECHAR *v6; // [rsp+48h] [rbp-18h] BYREF
  OLECHAR *v7; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0LL;
  if ( !(unsigned int)GetRestrictedErrorInfo(&v4, a2) )
  {
    v3 = *((_DWORD *)this + 2);
    v7 = 0LL;
    v6 = 0LL;
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, OLECHAR **, unsigned int *, OLECHAR **, OLECHAR **))(*(_QWORD *)v4 + 24LL))(
           v4,
           &v7,
           &v3,
           &v6,
           &v5) >= 0
      && v3 == *((_DWORD *)this + 2) )
    {
      SetRestrictedErrorInfo(v4);
      RoFailFastWithErrorContext(v3);
    }
    else
    {
      SetRestrictedErrorInfo(v4);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v5);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v6);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v7);
  }
  wil::com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>::~com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>(&v4);
}
