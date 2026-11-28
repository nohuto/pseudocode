/*
 * XREFs of ?ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802964BC
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802965B4 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800429A0 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801174F0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToByteArray(
        __int128 *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v6; // rdx
  int v7; // ebx
  char *v9; // rbp
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rax
  size_t v13; // rbx
  __int128 v14; // xmm0
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int128 v17; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  if ( (v3 & 1) != 0 )
  {
    v6 = 386LL;
LABEL_3:
    v7 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !v3 )
  {
    v6 = 387LL;
    goto LABEL_3;
  }
  v9 = (char *)a2[1];
  v10 = *a2;
  v11 = v3 >> 1;
  if ( v11 >= (unsigned __int64)&v9[-v10] )
  {
    if ( v11 <= (unsigned __int64)&v9[-v10] )
      goto LABEL_14;
    if ( v11 > a2[2] - v10 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64)a2, v11, a3);
      goto LABEL_14;
    }
    v13 = v11 - (_QWORD)&v9[-v10];
    memset_0(v9, 0, v13);
    v12 = &v9[v13];
  }
  else
  {
    v12 = (char *)(v10 + v11);
  }
  a2[1] = v12;
LABEL_14:
  v14 = *a1;
  v15 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v16 = *a2;
  v19 = 0;
  v17 = v14;
  v7 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer((__int64 *)&v17, v16, v15, &v19);
  if ( v7 < 0 )
  {
    v6 = 391LL;
    goto LABEL_4;
  }
  return 0LL;
}
