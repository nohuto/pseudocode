/*
 * XREFs of ?RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z @ 0x1802AF9C4
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x1800F17A4 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800F41D0 (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1802B6774 (-SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterScenarioFlightId(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // rax
  HRESULT v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, __int64, __int64); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int128 *))(*(_QWORD *)a2 + 112LL))(
    a2,
    &v17);
  v3 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 144LL))(a2);
  v16 = v3;
  ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v4,
                             v5,
                             v6);
  v18[0] = v17;
  Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioFlightId(ScenarioCounterStorage, v18, &v16);
  ppv = 0LL;
  v8 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = ppv;
    v13 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL);
    std::wstring::wstring((__int64)v18, &v17);
    v9 = v13(v12, 4LL, v3);
    std::wstring::_Tidy_deallocate((__int64)v18);
    if ( v9 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = (unsigned int)v9;
    v11 = 2989LL;
  }
  else
  {
    v10 = (unsigned int)v8;
    v11 = 2983LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
    (const char *)v10);
LABEL_7:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v9;
}
