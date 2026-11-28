/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1_::operator() @ 0x180091FDC
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1__bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&_::_Do_call @ 0x180285420 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenar_ea_180285420.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180091D04 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_12_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  const OLECHAR *v3; // rax
  __int64 **v4; // rbx
  unsigned __int64 ScenarioGuidHash; // rax
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  CLSID pclsid; // [rsp+38h] [rbp-20h] BYREF

  pclsid = GUID_NULL;
  v3 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  if ( CLSIDFromString(v3, &pclsid) < 0 )
    return 0;
  v4 = *(__int64 ***)(a1 + 8);
  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(&pclsid);
  v6 = *v4;
  v7 = (__int64 *)(*v4)[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( v7[4] >= ScenarioGuidHash )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) || ScenarioGuidHash < v6[4] )
    v6 = *v4;
  if ( v6 == **(__int64 ***)(a1 + 8) )
  {
    *((_BYTE *)v6 + 40) = 0;
    return 0;
  }
  *((_BYTE *)v6 + 40) = 1;
  return 1;
}
