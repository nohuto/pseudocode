/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1_::operator() @ 0x180023B40
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1__bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&_::_Do_call @ 0x180023B30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_12_--_.c)
 * Callees:
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180023F98 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  bool v2; // cc
  const OLECHAR *v3; // rax
  __int64 **v5; // rbx
  unsigned __int64 ScenarioGuidHash; // r9
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  __int64 *v9; // rax
  CLSID pclsid; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a2 + 24) <= 7uLL;
  v3 = (const OLECHAR *)a2;
  pclsid = GUID_NULL;
  if ( !v2 )
    v3 = *(const OLECHAR **)a2;
  if ( CLSIDFromString(v3, &pclsid) >= 0 )
  {
    v5 = *(__int64 ***)(a1 + 8);
    ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(&pclsid);
    v7 = *v5;
    v8 = (__int64 *)(*v5)[1];
    if ( !*((_BYTE *)v8 + 25) )
    {
      do
      {
        v9 = v8 + 2;
        if ( v8[4] >= ScenarioGuidHash )
        {
          v9 = v8;
          v7 = v8;
        }
        v8 = (__int64 *)*v9;
      }
      while ( !*(_BYTE *)(*v9 + 25) );
    }
    if ( *((_BYTE *)v7 + 25) || ScenarioGuidHash < v7[4] )
      v7 = *v5;
    if ( v7 != **(__int64 ***)(a1 + 8) )
    {
      *((_BYTE *)v7 + 40) = 1;
      return 1;
    }
    *((_BYTE *)v7 + 40) = 0;
  }
  return 0;
}
