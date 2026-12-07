/*
 * XREFs of ?_SplitString@RetailDemoExperienceManager@@CA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@G@Z
 * Callers:
 *     ?_ParseExperienceArguments@RetailDemoExperienceManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_ParseScreenRect@RetailDemoExperienceManager@@CA?AUtagRECT@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall RetailDemoExperienceManager::_SplitString(_QWORD *a1, __int64 *a2, __int16 a3)
{
  int v6; // esi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-40h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v6 = 1;
  v7 = 0LL;
  v8 = a2[2];
  do
  {
    v9 = (__int64)a2;
    if ( (unsigned __int64)a2[3] > 7 )
    {
      v9 = *a2;
    }
    v10 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v9, v8, v7, a3);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)a2, v7);
    v11 = a2[2] - v7;
    if ( v11 >= v10 - v7 )
    {
      v11 = v10 - v7;
    }
    v12 = (__int64)a2;
    if ( (unsigned __int64)a2[3] > 7 )
    {
      v12 = *a2;
    }
    std::wstring::_Construct<1,unsigned short const *>(&v14, (const void *)(v12 + 2 * v7), v11);
    v6 |= 2u;
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(a1, (__int64)&v14);
    std::wstring::_Tidy_deallocate((void **)&v14);
    v7 = v10 + 1;
    v8 = a2[2];
  }
  while ( v10 < v8 );
  return a1;
}
