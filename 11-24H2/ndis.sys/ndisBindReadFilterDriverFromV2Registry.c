/*
 * XREFs of ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callers:
 *     ?ndisBindReadFilterDriverConfiguration@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 */

char __fastcall ndisBindReadFilterDriverFromV2Registry(struct NDIS_BIND_FILTER_DRIVER *a1)
{
  char v2; // bl
  int v3; // eax
  int v5; // [rsp+30h] [rbp-238h]
  KRegKey v6; // [rsp+40h] [rbp-228h] BYREF
  wchar_t v7[256]; // [rsp+50h] [rbp-218h] BYREF

  netsetupBuildObjectPath(3LL, (int *)&a1->Guid, 0, 2, v7);
  v2 = 0;
  v6.m_ptr = 0LL;
  v3 = KRegKey::Open(&v6, 1u, v7, 0LL);
  if ( v3 >= 0 )
  {
    v2 = ndisBindReadFilterDriverSettingsFromV2Registry(a1, &v6);
  }
  else if ( v3 == -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xAu,
        0xDu,
        (LPGUID)&WPP_e6a3feaccfd03f16d83983c6da9abacd_Traceguids,
        v7);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = v3;
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      0xEu,
      (LPGUID)&WPP_e6a3feaccfd03f16d83983c6da9abacd_Traceguids,
      v7,
      v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v6.m_ptr);
  return v2;
}
