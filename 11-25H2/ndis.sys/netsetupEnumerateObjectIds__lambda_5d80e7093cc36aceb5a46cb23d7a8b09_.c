/*
 * XREFs of netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09___
 * Callers:
 *     ndisEnsureBindingInfoLoaded
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetSubkeyName@KRegKey@@QEAAJKAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?netsetupBuildStorePath@@YAXW4_NETSETUP_OBJECT_TYPE@@W4NetSetupStoreType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     __security_check_cookie
 */

__int64 netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09_()
{
  unsigned __int32 v0; // ebx
  unsigned __int32 v1; // eax
  ULONG i; // edi
  NTSTATUS SubkeyName; // eax
  NTSTATUS v4; // esi
  unsigned int ProtocolById; // esi
  PCUNICODE_STRING GuidString; // [rsp+28h] [rbp-E0h] BYREF
  KRegKey Guid[3]; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t v9[256]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  Guid[0].m_ptr = 0LL;
  netsetupBuildStorePath(4, 1, (__int64)v9);
  v1 = KRegKey::Open(Guid, 8u, v9, 0LL);
  if ( v1 == -1073741772 )
  {
    goto LABEL_12;
  }
  if ( v1 )
  {
    v0 = v1;
LABEL_12:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Guid[0].m_ptr);
    return v0;
  }
  for ( i = 0; ; ++i )
  {
    GuidString = 0LL;
    SubkeyName = KRegKey::GetSubkeyName(&Guid[0].m_ptr, i, (void **)&GuidString);
    v4 = SubkeyName;
    if ( SubkeyName == STATUS_NO_MORE_ENTRIES )
    {
      break;
    }
    if ( SubkeyName )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&GuidString, 0LL);
      v0 = v4;
      goto LABEL_12;
    }
    *(_OWORD *)&Guid[1].m_ptr = 0LL;
    if ( !RtlGUIDFromString(GuidString, (GUID *)&Guid[1]) )
    {
      ProtocolById = ndisReadProtocolById(v4 + 1, (int *)&Guid[1]);
      if ( ProtocolById )
      {
        wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&GuidString, 0LL);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Guid[0].m_ptr);
        return ProtocolById;
      }
    }
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&GuidString, 0LL);
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&GuidString, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Guid[0].m_ptr);
  return 0LL;
}
