/*
 * XREFs of ?ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE55C
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800555A8 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToByteArray(__int128 *a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // rbp
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  size_t v13; // rbx
  __int128 v14; // xmm0
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 v17[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  if ( (v2 & 1) != 0 )
  {
    v5 = 386LL;
LABEL_3:
    v6 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !v2 )
  {
    v5 = 387LL;
    goto LABEL_3;
  }
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)a2;
  v10 = *(_QWORD *)(a2 + 8) - v9;
  v11 = v2 >> 1;
  if ( v11 >= v10 )
  {
    if ( v11 <= v10 )
      goto LABEL_14;
    if ( v11 > *(_QWORD *)(a2 + 16) - v9 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)a2, v11);
      goto LABEL_14;
    }
    v13 = v11 - v10;
    memset_0(*(void **)(a2 + 8), 0, v13);
    v12 = v13 + v8;
  }
  else
  {
    v12 = v9 + v11;
  }
  *(_QWORD *)(a2 + 8) = v12;
LABEL_14:
  v14 = *a1;
  v15 = *(_DWORD *)(a2 + 8) - *(_DWORD *)a2;
  v16 = *(_QWORD *)a2;
  v19 = 0;
  *(_OWORD *)v17 = v14;
  v6 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(v17, v16, v15, &v19);
  if ( v6 < 0 )
  {
    v5 = 391LL;
    goto LABEL_4;
  }
  return 0LL;
}
