/*
 * XREFs of _anonymous_namespace_::TruncateDisplayName
 * Callers:
 *     _anonymous_namespace_::GetPromptText
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     ?substr@?$basic_string_view@GU?$char_traits@G@std@@@std@@QEBA?AV12@_K_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::TruncateDisplayName(__int64 a1, __int64 a2)
{
  __int128 *v3; // rax
  char **v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-48h]
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  void *v8[5]; // [rsp+38h] [rbp-30h] BYREF

  v7 = a1;
  if ( *(_QWORD *)(a2 + 8) <= 0x19uLL )
  {
    std::wstring::wstring((char **)a1, (__int128 *)a2);
  }
  else
  {
    v3 = (__int128 *)std::basic_string_view<unsigned short>::substr(
                       (__int64 *)a2,
                       &v7,
                       0LL,
                       ((unsigned __int16)(*(_WORD *)(*(_QWORD *)a2 + 44LL) + 9216) > 0x3FFu) + 21LL,
                       v6,
                       v7);
    v4 = std::wstring::wstring((char **)v8, v3);
    std::wstring::push_back((void **)v4, 8230);
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_OWORD *)a1 = *(_OWORD *)v4;
    *(_OWORD *)(a1 + 16) = *((_OWORD *)v4 + 1);
    v4[2] = 0LL;
    v4[3] = (char *)7;
    *(_WORD *)v4 = 0;
    std::wstring::_Tidy_deallocate(v8);
  }
  return a1;
}
