/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180091A78
 * Callers:
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002D8F0 (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18034974C (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@6@@Z @ 0x1803498CC (-ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_KQEB_W0@Z@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEB_W0@Z@11PEB_W1@Z @ 0x1801CBEE8 (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@std@@V-$alloca.c)
 */

__int64 __fastcall std::wstring::replace(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // r13
  __int64 v6; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v9; // rsi
  int v10; // r9d
  __int64 v12; // rax
  __int64 v13; // rdx
  size_t v14; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  char *v18; // rdi
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  __int64 v25; // rdi
  char *v26; // [rsp+80h] [rbp+8h]

  v7 = *(_QWORD *)(a1 + 16);
  v9 = a3;
  v10 = a2;
  if ( v7 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  else
  {
    v6 = a5;
    if ( v7 - a2 < a3 )
      v9 = v7 - a2;
    if ( v9 == a5 )
    {
      v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
      memmove_0((void *)(v12 + 2 * v13), a4, v14);
      return a1;
    }
    v5 = v7 - a2 - v9;
    if ( a5 < v9 )
    {
      v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
      v18 = (char *)(v16 + 2 * v17);
      memmove_0(v18, a4, 2 * a5);
      memmove_0(&v18[2 * a5], &v18[2 * v9], 2 * v5 + 2);
      *(_QWORD *)(a1 + 16) = a5 + v7 - v9;
      return a1;
    }
  }
  v19 = v6 - v9;
  if ( v6 - v9 <= *(_QWORD *)(a1 + 24) - v7 )
  {
    *(_QWORD *)(a1 + 16) = v19 + v7;
    v20 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    v23 = v20 + 2 * v22;
    v26 = (char *)v23;
    v24 = v23 + 2 * v9;
    if ( (unsigned __int64)&a4[2 * v6] <= v23 || (unsigned __int64)a4 > v20 + 2 * v7 )
    {
      v25 = v6;
    }
    else if ( v24 > (unsigned __int64)a4 )
    {
      v25 = (__int64)(v24 - (_QWORD)a4) >> 1;
    }
    else
    {
      v25 = 0LL;
    }
    memmove_0((void *)(v24 + 2 * v21), (const void *)(v23 + 2 * v9), 2 * v5 + 2);
    memmove_0(v26, a4, 2 * v25);
    memcpy_0(&v26[2 * v25], &a4[2 * v25 + 2 * (v6 - v9)], 2 * (v6 - v25));
    return a1;
  }
  LOBYTE(a3) = 0;
  return ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K_KQEB_W0_Z__K_KPEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_KQEB_W0_Z_11PEB_W1_Z(
           a1,
           v19,
           a3,
           v10,
           v9,
           (__int64)a4,
           v6);
}
