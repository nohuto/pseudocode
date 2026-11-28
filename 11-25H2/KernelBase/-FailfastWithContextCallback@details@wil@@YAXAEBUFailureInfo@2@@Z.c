/*
 * XREFs of ?FailfastWithContextCallback@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180130040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIRestrictedErrorInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18012FC10 (--1-$com_ptr_t@UIRestrictedErrorInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012FC34 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FailfastWithContextCallback(wil::details *this, const struct wil::FailureInfo *a2)
{
  __int64 v3; // rax
  unsigned int v4; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v5; // [rsp+38h] [rbp-28h] BYREF
  OLECHAR *v6; // [rsp+40h] [rbp-20h] BYREF
  OLECHAR *v7; // [rsp+48h] [rbp-18h] BYREF
  OLECHAR *v8; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0LL;
  if ( !(unsigned int)GetRestrictedErrorInfo(&v5, a2) )
  {
    v4 = *((_DWORD *)this + 2);
    v3 = *v5;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, OLECHAR **, unsigned int *, OLECHAR **, OLECHAR **))(v3 + 24))(
           v5,
           &v8,
           &v4,
           &v7,
           &v6) >= 0
      && v4 == *((_DWORD *)this + 2) )
    {
      SetRestrictedErrorInfo(v5);
      RoFailFastWithErrorContext(v4);
    }
    else
    {
      SetRestrictedErrorInfo(v5);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v6);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v7);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v8);
  }
  wil::com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>::~com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>((__int64 *)&v5);
}
