/*
 * XREFs of ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800C1A98
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ @ 0x1800C08EC (-GetEIIconVisibility@@YAKXZ.c)
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800C0E80 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139BC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180015824 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     TestQueryData @ 0x180090058 (TestQueryData.c)
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800C1434 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 */

bool __fastcall tip2::details::shared_data<1,0,0>::is_running(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // bl
  unsigned int v4; // r8d
  unsigned int v5; // eax
  void *v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h]
  __int128 v11; // [rsp+48h] [rbp-18h]

  wil::EnterCriticalSection(&v8, (_RTL_CRITICAL_SECTION *)(a1 + 192));
  v2 = *(_QWORD *)(a1 + 240);
  v3 = 0;
  if ( v2 && (*(_DWORD *)(a1 + 64) & 0x100) == 0 )
  {
    if ( !*(_DWORD *)(a1 + 232) )
    {
      v4 = *(_DWORD *)(a1 + 184);
      v9 = 0LL;
      *(_OWORD *)pv = 0LL;
      v11 = 0LL;
      v5 = (unsigned int)TestQueryData(v2, 0, v4, &v9);
      v6 = pv[1];
      if ( !v5 )
      {
        CoTaskMemFree(pv[1]);
        pv[1] = 0LL;
        goto LABEL_11;
      }
      *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
      if ( v6 )
      {
        tip2::details::shared_data<1,0,0>::deserialize_data(a1, (__int64)&v9);
        v6 = pv[1];
      }
      else
      {
        *(_DWORD *)(a1 + 184) = pv[0];
      }
      CoTaskMemFree(v6);
    }
    v3 = (*(_DWORD *)(a1 + 64) & 0x100) == 0;
  }
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v8);
  return v3;
}
