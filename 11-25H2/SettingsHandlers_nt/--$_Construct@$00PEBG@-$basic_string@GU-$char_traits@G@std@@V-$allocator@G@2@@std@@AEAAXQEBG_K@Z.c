/*
 * XREFs of ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x180027590
 * Callers:
 *     _anonymous_namespace_::GetMessageForHresult @ 0x18007F9D0 (_anonymous_namespace_--GetMessageForHresult.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180094700 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x180125A5C (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ??$?0V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x180135830 (--$-0V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@$0A@@-$basic_s.c)
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x1801F4804 (--$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA-AV-$basic_.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

void *__fastcall std::wstring::_Construct<1,unsigned short const *>(_QWORD *a1, const void *a2, unsigned __int64 a3)
{
  __int64 v3; // rdi
  size_t v7; // rcx
  _QWORD *v8; // rbp
  size_t v9; // rbx
  void *result; // rax
  void *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  a1[3] = 7LL;
  if ( a3 <= 7 )
  {
    a1[2] = a3;
    v13 = 2 * a3;
    result = memcpy_0(a1, a2, 2 * a3);
    *(_WORD *)((char *)a1 + v13) = 0;
    return result;
  }
  if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v7 = -2LL;
    goto LABEL_13;
  }
  v3 = a3 | 7;
  if ( (a3 | 7) < 0xA )
    v3 = 10LL;
  if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_16;
  v7 = 2 * (v3 + 1);
  if ( v7 >= 0x1000 )
  {
LABEL_13:
    if ( v7 + 39 >= v7 )
    {
      v11 = operator new(v7 + 39);
      if ( v11 )
      {
        v8 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v8 - 1) = v11;
        goto LABEL_10;
      }
      _o__invalid_parameter_noinfo_noreturn(v12);
      __debugbreak();
LABEL_20:
      v8 = 0LL;
      goto LABEL_10;
    }
LABEL_16:
    std::_Throw_bad_array_new_length();
  }
  if ( !v7 )
    goto LABEL_20;
  v8 = operator new(v7);
LABEL_10:
  a1[2] = a3;
  v9 = 2 * a3;
  *a1 = v8;
  a1[3] = v3;
  result = memcpy_0(v8, a2, v9);
  *(_WORD *)((char *)v8 + v9) = 0;
  return result;
}
