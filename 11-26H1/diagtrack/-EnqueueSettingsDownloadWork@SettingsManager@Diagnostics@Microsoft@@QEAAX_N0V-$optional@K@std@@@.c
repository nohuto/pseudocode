/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x18004EB90
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_5_::_lambda_2__void_::_Do_call @ 0x1801E85B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--ScenarioManager__ea_1801E85B0.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271CF4 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x180281D00 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1803042D0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18004EC9C (-IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  char result; // al
  _QWORD *v9; // rdx
  _Mtx_t v10; // [rsp+28h] [rbp-39h] BYREF
  char v11; // [rsp+30h] [rbp-31h]
  _BYTE v12[12]; // [rsp+42h] [rbp-1Fh]
  __int16 v13; // [rsp+4Eh] [rbp-13h]
  _QWORD v14[2]; // [rsp+58h] [rbp-9h] BYREF
  char v15; // [rsp+68h] [rbp+7h]
  char v16; // [rsp+69h] [rbp+8h]
  __int64 v17; // [rsp+6Ah] [rbp+9h]
  int v18; // [rsp+72h] [rbp+11h]
  __int16 v19; // [rsp+76h] [rbp+15h]
  _QWORD *v20; // [rsp+90h] [rbp+2Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, a1 + 712);
  result = Microsoft::Diagnostics::TpSerialWork::IsClosed((_Mtx_t)(a1 + 984));
  if ( !result )
  {
    *(_QWORD *)&v12[2] = a4;
    v14[0] = ___7___Func_impl_no_alloc_V_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAX_N0V__optional_K_std___Z_X__V_std__6B_;
    v14[1] = a1;
    v15 = a2;
    v16 = a3;
    v17 = *(_QWORD *)v12;
    v18 = *(_DWORD *)&v12[8];
    v19 = v13;
    v20 = v14;
    result = Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(a1 + 984));
    if ( v20 )
    {
      v9 = v14;
      LOBYTE(v9) = v20 != v14;
      result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v9);
    }
  }
  if ( v11 )
    return _Mtx_unlock(v10);
  return result;
}
