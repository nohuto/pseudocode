/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x18009DF84
 * Callers:
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227F04 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x18023CD20 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_5_::_lambda_2__void_::_Do_call @ 0x180273580 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--ScenarioManager__ea_180273580.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802E4A80 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E088 (-IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  struct _Mtx_internal_imp_t *v8; // rdi
  __int64 (__fastcall ***v9)(); // rdx
  _BYTE v11[24]; // [rsp+20h] [rbp-49h]
  __int64 (__fastcall **v12)(); // [rsp+50h] [rbp-19h] BYREF
  __int128 v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int64 (__fastcall ***v15)(); // [rsp+88h] [rbp+1Fh]

  v8 = (struct _Mtx_internal_imp_t *)(a1 + 472);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 472));
  if ( !Microsoft::Diagnostics::TpSerialWork::IsClosed((_Mtx_t)(a1 + 696)) )
  {
    *(_QWORD *)v11 = a1;
    v11[8] = a2;
    v11[9] = a3;
    *(_QWORD *)&v11[12] = a4;
    v12 = ___7___Func_impl_no_alloc_V_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAX_N0V__optional_K_std___Z_X__V_std__6B_;
    v13 = *(_OWORD *)v11;
    v14 = *(_QWORD *)&v11[16];
    v15 = &v12;
    Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(a1 + 696));
    if ( v15 )
    {
      v9 = &v12;
      LOBYTE(v9) = v15 != &v12;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v15)[4])(v15, v9);
    }
  }
  return _Mtx_unlock(v8);
}
