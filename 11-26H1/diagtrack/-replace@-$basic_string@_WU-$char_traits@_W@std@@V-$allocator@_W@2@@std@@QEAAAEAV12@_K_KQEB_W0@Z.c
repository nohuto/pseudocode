/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180027EA8
 * Callers:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x180027020 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18008743C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@6@@Z @ 0x1801298BC (-ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180129A38 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_KQEB_W0@Z@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEB_W0@Z@11PEB_W1@Z @ 0x1801941E0 (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@std@@V-$alloca.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v9; // rbp
  bool v11; // cf
  unsigned __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *v15; // rax
  char *v16; // rdi
  unsigned __int64 v17; // rcx
  char *v18; // r9
  char *v19; // rdx
  __int64 v20; // rdi
  char *v21; // [rsp+80h] [rbp+8h]
  unsigned __int64 v22; // [rsp+88h] [rbp+10h]

  v7 = a1[2];
  v9 = a3;
  if ( v7 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
    goto LABEL_22;
  }
  v6 = a5;
  v11 = v7 - a2 < a3;
  v12 = a1[3];
  if ( v11 )
    v9 = v7 - a2;
  if ( v9 == a5 )
  {
    v13 = a1;
    if ( v12 > 7 )
      v13 = (_QWORD *)*a1;
    memmove_0((char *)v13 + 2 * a2, a4, 2 * a5);
    return (__int64)a1;
  }
  v5 = v7 - a2 - v9;
  if ( a5 < v9 )
  {
    v15 = a1;
    if ( v12 > 7 )
      v15 = (_QWORD *)*a1;
    v16 = (char *)v15 + 2 * a2;
    memmove_0(v16, a4, 2 * a5);
    memmove_0(&v16[2 * a5], &v16[2 * v9], 2 * v5 + 2);
    a1[2] = a5 + v7 - v9;
    return (__int64)a1;
  }
  v17 = a5 - v9;
  v22 = a5 - v9;
  if ( a5 - v9 <= v12 - v7 )
  {
    v18 = (char *)a1;
    a1[2] = v7 + v17;
    if ( v12 > 7 )
      v18 = (char *)*a1;
    v21 = &v18[2 * a2];
    v19 = &v21[2 * v9];
    if ( &a4[2 * a5] <= v21 || a4 > &v18[2 * v7] )
    {
      v20 = a5;
LABEL_20:
      memmove_0(&v19[2 * v17], v19, 2 * v5 + 2);
      memmove_0(v21, a4, 2 * v20);
      memcpy_0(&v21[2 * v20], &a4[2 * v20 + 2 * v22], 2 * (v6 - v20));
      return (__int64)a1;
    }
LABEL_22:
    if ( v19 > a4 )
      v20 = (v19 - a4) >> 1;
    else
      v20 = 0LL;
    goto LABEL_20;
  }
  LOBYTE(v12) = 0;
  return ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K_KQEB_W0_Z__K_KPEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_KQEB_W0_Z_11PEB_W1_Z(
           (_DWORD)a1,
           (int)a5 - (int)v9,
           v12,
           a2,
           v9,
           (__int64)a4,
           a5);
}
