/*
 * XREFs of ??$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CE150
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memcpy_s_0 @ 0x18013F738 (memcpy_s_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<_GUID>(void *Source, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)a2;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = v5 - v4;
  if ( (unsigned __int64)(v5 - v4) <= 0x10 )
  {
    if ( v6 >= 0x10 )
      goto LABEL_8;
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 16) - v4) < 0x10 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)a2, 0x10uLL);
      goto LABEL_8;
    }
    v8 = 16 - v6;
    memset_0(*(void **)(a2 + 8), 0, 16 - v6);
    v7 = v8 + v5;
  }
  else
  {
    v7 = v4 + 16;
  }
  *(_QWORD *)(a2 + 8) = v7;
LABEL_8:
  if ( !memcpy_s_0(*(void *const *)a2, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2, Source, 0x10uLL) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
