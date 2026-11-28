/*
 * XREFs of SubmitScopeExpansionSignal @ 0x1802F1268
 * Callers:
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F7EAC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_58d88cb91f7bdec495ee6becd6246899___ @ 0x1802D80C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_58d88cb91f7bdec495ee6becd6246899___.c)
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_ @ 0x1802D9CE0 (_lambda_580bdbd0cd7f3c9f505410ac5900411f_--_lambda_580bdbd0cd7f3c9f505410ac5900411f_.c)
 *     _lambda_58d88cb91f7bdec495ee6becd6246899_::__lambda_58d88cb91f7bdec495ee6becd6246899_ @ 0x1802DA7E4 (_lambda_58d88cb91f7bdec495ee6becd6246899_--__lambda_58d88cb91f7bdec495ee6becd6246899_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F9600 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SubmitScopeExpansionSignal(__int64 a1)
{
  int (__fastcall *v2)(__int64, __int64, void **); // rbx
  void **v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  const char *v7; // r9
  void *v8[2]; // [rsp+20h] [rbp-38h] BYREF
  _WORD *v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10 = 305;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62052180>::__private_IsEnabled();
    v9 = 0LL;
    v2 = *(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)a1 + 40LL);
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v9);
    if ( v2(a1, 2147844096LL, v3) >= 0 )
    {
      if ( v9 )
      {
        if ( *v9 )
        {
          v4 = lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_(
                 (__int64)v8,
                 (__int64 *)&v9,
                 &v10);
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_58d88cb91f7bdec495ee6becd6246899___(v5, v4);
          lambda_58d88cb91f7bdec495ee6becd6246899_::__lambda_58d88cb91f7bdec495ee6becd6246899_(v8);
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x5E0,
              (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              (const char *)(unsigned int)v6);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5E3,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      v7);
  }
}
