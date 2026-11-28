/*
 * XREFs of ??$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180127F20
 * Callers:
 *     ??$ConvertJsonTypeStringToByteArray@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180128614 (--$ConvertJsonTypeStringToByteArray@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ConvertJsonTypeStringToByteArray@JV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802EF16C (--$ConvertJsonTypeStringToByteArray@JV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     _invalid_parameter_noinfo @ 0x1801FF862 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<long>(int a1, __int64 *a2)
{
  char *v2; // rsi
  __int64 v4; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rax
  unsigned __int64 v8; // rbx
  _DWORD *v9; // rcx
  size_t v10; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)a2[1];
  v4 = *a2;
  v6 = (unsigned __int64)&v2[-*a2];
  if ( v6 <= 4 )
  {
    if ( v6 >= 4 )
      goto LABEL_8;
    if ( (unsigned __int64)(a2[2] - v4) < 4 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a2, 4uLL);
      goto LABEL_8;
    }
    v8 = 4 - v6;
    memset_0(v2, 0, 4 - v6);
    v7 = &v2[v8];
  }
  else
  {
    v7 = (char *)(v4 + 4);
  }
  a2[1] = (__int64)v7;
LABEL_8:
  v9 = (_DWORD *)*a2;
  v10 = a2[1] - *a2;
  if ( *a2 )
  {
    if ( v10 >= 4 )
    {
      *v9 = a1;
      return 0LL;
    }
    memset_0(v9, 0, v10);
    *(_DWORD *)_o__errno(v13, v12, v14) = 34;
  }
  else
  {
    *(_DWORD *)_o__errno(0LL, v6, v10) = 22;
  }
  invalid_parameter_noinfo();
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
