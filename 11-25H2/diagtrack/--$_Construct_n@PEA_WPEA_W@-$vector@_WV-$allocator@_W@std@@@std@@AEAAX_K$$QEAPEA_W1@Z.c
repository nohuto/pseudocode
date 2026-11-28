/*
 * XREFs of ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x1801866AC
 * Callers:
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x180186590 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@@-$.c)
 *     ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x1802213D0 (--$transform_primary@PEA_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x180199F50 (--1-$_Tidy_guard@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180199F70 (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Construct_n<wchar_t *,wchar_t *>(
        void **a1,
        __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  char *v7; // rdi
  signed __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<wchar_t>::_Buy_nonzero();
    v7 = (char *)*a1;
    v8 = *a4 - (_QWORD)*a3;
    memmove_0(*a1, *a3, v8);
    v10 = 0LL;
    a1[1] = &v7[2 * (v8 >> 1)];
    return std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(&v10);
  }
  return result;
}
