/*
 * XREFs of ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x18022FBA8
 * Callers:
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022F954 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18002F440 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180122468 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4139667771@@@details@wil@@QEAA_NXZ @ 0x180230A80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_4139667771@@@details@wil@@QEAA_NX.c)
 */

int __fastcall Microsoft::Diagnostics::UtcWrapperBase::Initialize(Microsoft::Diagnostics::UtcWrapperBase *this)
{
  int result; // eax
  bool v3; // sf
  RPC_BINDING_HANDLE *v4; // rsi
  RPC_STATUS v5; // eax
  signed int v6; // ebx
  RPC_BINDING_HANDLE v7; // rcx
  RPC_STATUS v8; // eax
  signed int v9; // edi
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-29h] BYREF
  RPC_WSTR String; // [rsp+50h] [rbp-21h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+58h] [rbp-19h] BYREF
  __int128 v13; // [rsp+68h] [rbp-9h]
  SID *v14; // [rsp+78h] [rbp+7h]
  __int64 v15; // [rsp+80h] [rbp+Fh]
  PSECURITY_DESCRIPTOR v16; // [rsp+88h] [rbp+17h]
  unsigned __int16 ProtSeq[20]; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  _o_wcscpy_s(ProtSeq, 0x14uLL, L"ncalrpc");
  String = 0LL;
  result = RpcStringBindingComposeW(0LL, ProtSeq, 0LL, 0LL, 0LL, &String);
  v3 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
  }
  if ( !v3 )
  {
    v4 = (RPC_BINDING_HANDLE *)((char *)this + 8);
    v5 = RpcBindingFromStringBindingW(String, v4);
    v6 = v5;
    if ( v5 > 0 )
      v6 = (unsigned __int16)v5 | 0x80070000;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_4139667771>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_4139667771>::GetImpl'::`2'::impl)
      || v6 < 0 )
    {
      goto LABEL_16;
    }
    SecurityDescriptor = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &SecurityDescriptor,
      0LL);
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:(A;;GR;;;S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      v7 = *v4;
      v15 = 0LL;
      SecurityQOS.IdentityTracking = 0;
      v14 = &`Microsoft::Diagnostics::UtcWrapperBase::Initialize'::`8'::s_localSystemSid;
      v16 = SecurityDescriptor;
      SecurityQOS.Version = 5;
      v13 = 0LL;
      SecurityQOS.Capabilities = 17;
      SecurityQOS.ImpersonationType = 3;
      v8 = RpcBindingSetAuthInfoExW(v7, 0LL, 6u, 0xFFFFFFFF, 0LL, 0xFFFFFFFF, &SecurityQOS);
      v9 = v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x80070000;
      if ( v9 >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (int)"onecore\\base\\telemetry\\utc\\include\\UtcWrapperBase.h",
        (const char *)(unsigned int)v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
      RpcBindingFree(v4);
      v6 = v9;
    }
    else
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
      RpcBindingFree(v4);
      v6 = -2147023558;
    }
    *v4 = 0LL;
LABEL_16:
    RpcStringFreeW(&String);
    return v6;
  }
  return result;
}
