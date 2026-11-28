/*
 * XREFs of ??$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802940BC
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802949D4 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ConvertJsonTypeStringToByteArray@JV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CAAD8 (--$ConvertJsonTypeStringToByteArray@JV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$ConvertJsonTypeStringToByteArray@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CABA4 (--$ConvertJsonTypeStringToByteArray@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801161E0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memcpy_s_2 @ 0x1801426CC (memcpy_s_2.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<long>(int a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rsi
  _BYTE *v5; // rdx
  signed __int64 v6; // rcx
  char *v7; // rax
  signed __int64 v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int Source; // [rsp+30h] [rbp+8h] BYREF

  Source = a1;
  v3 = *(_BYTE **)(a2 + 8);
  v5 = *(_BYTE **)a2;
  v6 = v3 - v5;
  if ( (unsigned __int64)(v3 - v5) <= 4 )
  {
    if ( (unsigned __int64)(v3 - v5) >= 4 )
      goto LABEL_8;
    if ( *(_QWORD *)(a2 + 16) - (_QWORD)v5 < 4uLL )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a2, 4uLL, a3);
      goto LABEL_8;
    }
    v8 = 4 - v6;
    memset_0(v3, 0, 4 - v6);
    v7 = &v3[v8];
  }
  else
  {
    v7 = v5 + 4;
  }
  *(_QWORD *)(a2 + 8) = v7;
LABEL_8:
  if ( !memcpy_s_2(*(void *const *)a2, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2, &Source, 4uLL) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
