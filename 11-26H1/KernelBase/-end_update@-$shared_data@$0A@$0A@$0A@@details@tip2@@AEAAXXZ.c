/*
 * XREFs of ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180152900
 * Callers:
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18015275C (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1801534D4 (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     TestUnlockData @ 0x1800DF890 (TestUnlockData.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801541D4 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall tip2::details::shared_data<0,0,0>::end_update(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h]
  void *v7; // [rsp+50h] [rbp-B0h] BYREF
  char v8; // [rsp+58h] [rbp-A8h]
  int v9; // [rsp+59h] [rbp-A7h] BYREF
  char v10; // [rsp+5Dh] [rbp-A3h]
  char v11; // [rsp+5Eh] [rbp-A2h] BYREF
  char v12; // [rsp+859h] [rbp+759h] BYREF
  int *v13; // [rsp+860h] [rbp+760h]
  char *v14; // [rsp+868h] [rbp+768h]
  char *v15; // [rsp+870h] [rbp+770h]

  v2 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 64) = v2 | 0x800;
  if ( *(_QWORD *)(a1 + 240) && (v2 & 0x100) == 0 && (*(_DWORD *)(a1 + 20) & 0x8000) == 0 )
  {
    v7 = 0LL;
    v13 = &v9;
    v8 = 0;
    v15 = &v12;
    v9 = -2143256512;
    v14 = &v11;
    v10 = 0;
    *(_OWORD *)pv = 0LL;
    v3 = tip2::details::shared_data<0,0,0>::serialize_data(a1, &v7, 1LL);
    TestUnlockData(*(_QWORD *)(a1 + 240), 0, v3, &v5);
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( !pv[1] )
      *(_DWORD *)(a1 + 184) = pv[0];
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v7);
    CoTaskMemFree(pv[1]);
  }
  --*(_DWORD *)(a1 + 232);
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 192));
}
