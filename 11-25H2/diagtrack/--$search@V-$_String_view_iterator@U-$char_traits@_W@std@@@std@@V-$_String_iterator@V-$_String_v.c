/*
 * XREFs of ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@V_lambda_1_@?BJ@??ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0@Z@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@1V_lambda_1_@?BJ@??ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@2@Z@@Z @ 0x180075578
 * Callers:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075368 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ___search_V___String_view_iterator_U__char_traits__W_std___std__V___String_iterator_V___String_val_U___Simple_types__W_std___std___2_V_lambda_1___BJ___ICheckWildcardMatch_String_Utils_Diagnostics_Microsoft__SA_NV__basic_string_view__WU__char_traits__W_std___2_0_Z__std__YA_AV___String_view_iterator_U__char_traits__W_std___0_V10_0V___String_iterator_V___String_val_U___Simple_types__W_std___std___0_1V_lambda_1___BJ___ICheckWildcardMatch_String_Utils_Diagnostics_Microsoft__SA_NV__basic_string_view__WU__char_traits__W_std___0_2_Z__Z(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rbx
  __int64 v11; // r12
  unsigned __int16 *i; // r15
  unsigned int v13; // ebp
  int v14; // esi
  _QWORD *result; // rax

  v5 = a2;
  v6 = (a3 - a2) >> 1;
  v7 = a5 - a4;
  v9 = a3;
  if ( v6 >= v7 )
  {
    v11 = a3 - 2 * v7;
LABEL_3:
    for ( i = a4; i != a5; ++i )
    {
      v13 = *i;
      v14 = _o_tolower(*(unsigned __int16 *)((char *)i + v5 - (_QWORD)a4));
      if ( v14 != (unsigned int)_o_tolower(v13) )
      {
        if ( v5 == v11 )
          goto LABEL_10;
        v5 += 2LL;
        goto LABEL_3;
      }
    }
    v9 = v5;
  }
LABEL_10:
  result = a1;
  *a1 = v9;
  return result;
}
