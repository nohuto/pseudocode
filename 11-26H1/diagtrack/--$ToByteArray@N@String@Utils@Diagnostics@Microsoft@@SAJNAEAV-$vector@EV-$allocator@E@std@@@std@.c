/*
 * XREFs of ??$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CE084
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802EF318 (--$ConvertJsonTypeStringToByteArray@NV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memcpy_s_0 @ 0x18013F738 (memcpy_s_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<double>(double a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  double Source; // [rsp+30h] [rbp+8h] BYREF

  Source = a1;
  v3 = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  v5 = v4 - v3;
  if ( (unsigned __int64)(v4 - v3) <= 8 )
  {
    if ( v5 >= 8 )
      goto LABEL_8;
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 16) - v3) < 8 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)a2, 8uLL);
      goto LABEL_8;
    }
    v7 = 8 - v5;
    memset_0(*(void **)(a2 + 8), 0, 8 - v5);
    v6 = v7 + v4;
  }
  else
  {
    v6 = v3 + 8;
  }
  *(_QWORD *)(a2 + 8) = v6;
LABEL_8:
  if ( !memcpy_s_0(*(void *const *)a2, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2, &Source, 8uLL) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
