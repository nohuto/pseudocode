/*
 * XREFs of ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180360798
 * Callers:
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1801F9F54 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800D45D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013F428 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CloseRpcBindingHandle@wilp@@YAXPEAX@Z @ 0x180320D04 (-CloseRpcBindingHandle@wilp@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Bind(RPC_BINDING_HANDLE *Binding)
{
  unsigned int v2; // ebx
  const char *v3; // r9
  __int64 result; // rax
  wilp *v5; // rbx
  void *v6; // rdx
  RPC_STATUS v7; // eax
  unsigned int v8; // ebx
  RPC_STATUS v9; // eax
  unsigned int v10; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-C8h] BYREF
  int v12; // [rsp+28h] [rbp-C0h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-90h] BYREF
  int v15; // [rsp+60h] [rbp-88h]
  __int64 v16; // [rsp+64h] [rbp-84h]
  int v17; // [rsp+6Ch] [rbp-7Ch]
  __int128 v18; // [rsp+70h] [rbp-78h]
  __int64 v19; // [rsp+80h] [rbp-68h]
  PSECURITY_DESCRIPTOR v20; // [rsp+88h] [rbp-60h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+90h] [rbp-58h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+C8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( *Binding )
  {
    _o_terminate(Binding);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x1803609FBLL);
  }
  *(_QWORD *)&Template.Version = 1LL;
  *(_QWORD *)&Template.ProtocolSequence = 3LL;
  memset(&Template.NetworkAddress, 0, 40);
  SecurityDescriptor = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
         (LPCWSTR)L"D:(A;;GA;;;S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119)(A;;GA;;;S-1-15-2-340312513"
                   "4-424443074-1489734032-3328068408-1744204695-205958814-4102323917)",
         1u,
         &SecurityDescriptor,
         0LL) )
  {
    v14 = 5LL;
    v15 = 0;
    v16 = 3LL;
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = SecurityDescriptor;
    *(_QWORD *)&Security.Version = 1LL;
    Security.ServerPrincName = 0LL;
    Security.AuthnLevel = 6;
    Security.AuthnSvc = 10;
    Security.AuthIdentity = 0LL;
    Security.SecurityQos = (RPC_SECURITY_QOS *)&v14;
    Options.Version = 1;
    Options.Flags = 1;
    *(_QWORD *)&Options.ComTimeout = 5LL;
    v5 = (wilp *)*Binding;
    if ( *Binding )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v12);
      wilp::CloseRpcBindingHandle(v5, v6);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v12);
    }
    *Binding = 0LL;
    v7 = RpcBindingCreateW(&Template, &Security, &Options, Binding);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80010000;
    if ( (v8 & 0x80000000) == 0 )
    {
      v9 = RpcBindingBind(0LL, *Binding, &unk_1803B23F0);
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80010000;
      if ( (v10 & 0x80000000) == 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x148,
          (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
          (const char *)v10);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        (const char *)v8);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
      result = v8;
    }
  }
  else
  {
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x11D,
           (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
           (const char *)0x53A);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
    result = v2;
  }
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      LODWORD(SecurityDescriptor) = wil::details::in1diag3::Return_CaughtException(
                                      retaddr,
                                      (void *)0x14A,
                                      (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecod"
                                           "erhostapiwrapper.cpp",
                                      v3);
      result = (unsigned int)SecurityDescriptor;
      continue;
    }
    break;
  }
  return result;
}
