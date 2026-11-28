/*
 * XREFs of ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180023F98
 * Callers:
 *     ?CacheHash@ScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180023520 (-CacheHash@ScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?IsScenarioIdValid@ScenarioStorageSql@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180023770 (-IsScenarioIdValid@ScenarioStorageSql@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1_::operator() @ 0x180023B40 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_12_--_lambda_1_--operator().c)
 *     ?LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180023F70 (-LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_ptr@$$C.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(const struct _GUID *a1)
{
  __int128 v1; // xmm1
  unsigned __int64 v3; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v4[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v6; // [rsp+100h] [rbp+0h]
  __int64 v7; // [rsp+160h] [rbp+60h]
  char v8; // [rsp+168h] [rbp+68h]

  v1 = (__int128)*a1;
  v7 = 0LL;
  v8 = 0;
  *(_OWORD *)v4 = v1;
  v6 = 0LL;
  SpookyHash::Update((SpookyHash *)v5, v4, 0x10uLL);
  v3 = 0LL;
  v4[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v5, &v3, v4);
  return v3 & 0x7FFFFFFFFFFFLL;
}
