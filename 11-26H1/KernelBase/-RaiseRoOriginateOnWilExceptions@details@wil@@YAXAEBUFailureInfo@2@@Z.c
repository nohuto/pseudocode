/*
 * XREFs of ?RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180139D60
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleExW @ 0x1800269A0 (GetModuleHandleExW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180128F20 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??1?$com_ptr_t@UIRestrictedErrorInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801397B0 (--1-$com_ptr_t@UIRestrictedErrorInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801397D4 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::RaiseRoOriginateOnWilExceptions(wil::details *this, const struct wil::FailureInfo *a2)
{
  bool v2; // di
  FARPROC RoOriginateErrorW; // rax
  HMODULE phModule; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  OLECHAR *v7; // [rsp+40h] [rbp-20h] BYREF
  OLECHAR *v8; // [rsp+48h] [rbp-18h] BYREF
  OLECHAR *v9; // [rsp+50h] [rbp-10h] BYREF

  v2 = 1;
  if ( *(_DWORD *)this <= 1u )
  {
    v6 = 0LL;
    if ( (unsigned int)GetRestrictedErrorInfo(&v6, a2) )
      goto LABEL_8;
    LODWORD(phModule) = *((_DWORD *)this + 2);
    v9 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, OLECHAR **, HMODULE *, OLECHAR **, OLECHAR **))(*(_QWORD *)v6 + 24LL))(
           v6,
           &v9,
           &phModule,
           &v8,
           &v7) >= 0 )
      v2 = *((_DWORD *)this + 2) != (_DWORD)phModule;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v7);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v8);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v9);
    if ( v2 )
    {
LABEL_8:
      phModule = 0LL;
      if ( GetModuleHandleExW(0, L"api-ms-win-core-winrt-error-l1-1-1.dll", &phModule) )
      {
        RoOriginateErrorW = GetProcAddress(phModule, "RoOriginateErrorW");
        if ( RoOriginateErrorW )
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))RoOriginateErrorW)(
            *((unsigned int *)this + 2),
            0LL,
            *((_QWORD *)this + 3));
      }
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&phModule);
    }
    else if ( v6 )
    {
      SetRestrictedErrorInfo(v6);
    }
    wil::com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>::~com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>(&v6);
  }
}
