/*
 * XREFs of _lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()
 * Callers:
 *     netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()(int *a1, struct _GUID *a2)
{
  int v2; // edi
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+30h] [rbp-D0h]
  int v8; // [rsp+30h] [rbp-D0h]
  KRegKey v9; // [rsp+40h] [rbp-C0h] BYREF
  KRegKey v10; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v11[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = *a1;
  netsetupBuildObjectPath(2LL, (int *)a2, *a1, 1, v11);
  v9.m_ptr = 0LL;
  v4 = KRegKey::Open(&v9, 1u, v11, 0LL);
  if ( v4 >= 0 )
  {
    netsetupBuildObjectPath(2LL, (int *)a2, v2, 3, v11);
    v10.m_ptr = 0LL;
    v5 = KRegKey::Open(&v10, 1u, v11, 0LL);
    if ( (int)(v5 + 0x80000000) < 0 || v5 == -1073741772 )
    {
      ndisLoadNetworkInterfaceFromPersistedState(a2, &v9, &v10);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = v5;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x11u,
        (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
        v11,
        v8);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10.m_ptr);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = v4;
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
      v11,
      v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v9.m_ptr);
  return 0LL;
}
