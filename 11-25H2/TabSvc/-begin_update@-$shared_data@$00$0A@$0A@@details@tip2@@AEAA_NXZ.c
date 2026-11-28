/*
 * XREFs of ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18002C6AC
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@1@XZ @ 0x18001D1B8 (--C-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA-.c)
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002BC94 (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18002E9D8 (-log_failure@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::catch$18 @ 0x180038AC6 (_CServiceModule--_TryLoadBacklightServer_--_1_--catch$18.c)
 * Callees:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18002CF04 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 *     TestQueryData @ 0x18003134C (TestQueryData.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

char __fastcall tip2::details::shared_data<1,0,0>::begin_update(__int64 a1)
{
  int v2; // eax
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  void *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v2 = *(_DWORD *)(a1 + 232) + 1;
  v3 = (*(_DWORD *)(a1 + 64) & 0x100) == 0;
  *(_DWORD *)(a1 + 232) = v2;
  if ( !v3 )
    return 0;
  v4 = *(_QWORD *)(a1 + 240);
  if ( v4 && v2 == 1 )
  {
    v5 = *(unsigned int *)(a1 + 184);
    v9 = 0LL;
    *(_OWORD *)pv = 0LL;
    v11 = 0LL;
    v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *))TestQueryData)(v4, 1LL, v5, &v9);
    v7 = pv[1];
    if ( !v6 )
    {
      CoTaskMemFree(pv[1]);
      return 0;
    }
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( v7 )
    {
      tip2::details::shared_data<1,0,0>::deserialize_data(a1, &v9);
      v7 = pv[1];
    }
    else
    {
      *(_DWORD *)(a1 + 184) = pv[0];
    }
    CoTaskMemFree(v7);
  }
  return 1;
}
