/*
 * XREFs of ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18018FCE8
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800FBA90 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18018FA50 (--B-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18018FA80 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801E2840 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ @ 0x1802D579C (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18036A2A0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 * Callees:
 *     TestQueryData @ 0x1800871D4 (TestQueryData.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013E4F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1801A522C (-update_from_test_info@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_gu.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

bool __fastcall tip2::details::shared_data<1,0,0>::is_running(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rcx
  unsigned int v4; // r8d
  bool v5; // bl
  _RTL_CRITICAL_SECTION *v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-30h]
  __int128 v10; // [rsp+48h] [rbp-20h]

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v3 = *(_QWORD *)(a1 + 240);
  v7 = v1;
  if ( !v3 || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
  {
    if ( v1 )
      LeaveCriticalSection(v1);
    return 0;
  }
  if ( *(_DWORD *)(a1 + 232) )
  {
LABEL_7:
    v5 = (*(_DWORD *)(a1 + 64) & 0x100) == 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v7);
    return v5;
  }
  v4 = *(_DWORD *)(a1 + 184);
  v8 = 0LL;
  *(_OWORD *)pv = 0LL;
  v10 = 0LL;
  if ( (unsigned int)TestQueryData(v3, 0, v4, &v8) )
  {
    tip2::details::shared_data<1,0,0>::update_from_test_info(a1, &v8);
    CoTaskMemFree(pv[1]);
    goto LABEL_7;
  }
  CoTaskMemFree(pv[1]);
  pv[1] = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v7);
  return 0;
}
