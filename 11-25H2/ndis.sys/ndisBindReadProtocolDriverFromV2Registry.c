/*
 * XREFs of ?ndisBindReadProtocolDriverFromV2Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 * Callers:
 *     ?ndisBindReadProtocolDriverConfiguration@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 *     ?RtlStringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     KRegKey::QueryValueBlob__lambda_ccaa62be061b52f00216e46c9dac6cb5___
 */

char __fastcall ndisBindReadProtocolDriverFromV2Registry(struct NDIS_BIND_PROTOCOL_DRIVER *a1)
{
  char v2; // r14
  Rtl::KString *value; // rdx
  unsigned __int8 v5[8]; // [rsp+78h] [rbp-90h] BYREF
  KRegKey v6; // [rsp+80h] [rbp-88h] BYREF
  KRegKey v7; // [rsp+88h] [rbp-80h] BYREF
  _GUID v8; // [rsp+90h] [rbp-78h] BYREF
  wchar_t v9[304]; // [rsp+A8h] [rbp-60h] BYREF

  a1->ProtocolBindFlags = 0;
  v6.m_ptr = 0LL;
  v2 = 1;
  if ( (int)KRegKey::Open(
              &v6,
              1u,
              (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Protocols\\Lookup",
              0LL) < 0
    || (value = a1->Name.__ptr_.__value_,
        v8 = 0LL,
        KRegKey::QueryValueBlob__lambda_ccaa62be061b52f00216e46c9dac6cb5___(&v6.m_ptr, &value->_UNICODE_STRING, &v8) < 0)
    || (int)RtlStringCchPrintfW(
              v9,
              300LL,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Protocols\\{%08x-%04x-%04x-%02x%02"
               "x-%02x%02x%02x%02x%02x%02x}\\Kernel",
              v8.Data1,
              v8.Data2,
              v8.Data3,
              v8.Data4[0],
              v8.Data4[1],
              v8.Data4[2],
              v8.Data4[3],
              v8.Data4[4],
              v8.Data4[5],
              v8.Data4[6],
              v8.Data4[7]) < 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v6.m_ptr);
    return 0;
  }
  else
  {
    v7.m_ptr = 0LL;
    if ( (int)KRegKey::Open(&v7, 1u, v9, 0LL) < 0
      || (v5[0] = 0, (int)KRegKey::QueryValueBoolean(&v7, (wchar_t *)L"NoStartAtBoot", v5, DefaultToFalse) < 0) )
    {
      v2 = 0;
    }
    else
    {
      if ( !v5[0] )
      {
        a1->ProtocolBindFlags |= 1u;
      }
      a1->Guid = v8;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v7.m_ptr);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v6.m_ptr);
    return v2;
  }
}
