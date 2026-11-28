/*
 * XREFs of ??$?M_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800C4730
 * Callers:
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_zstring_view@_W@wil@@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x180215B3C (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_zstring_vie.c)
 *     ??$?RAEBV?$basic_zstring_view@_W@wil@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$less@X@std@@QEBA_NAEBV?$basic_zstring_view@_W@wil@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180215BC0 (--$-RAEBV-$basic_zstring_view@_W@wil@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ??$_Find_lower_bound@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1802175CC (--$_Find_lower_bound@V-$basic_zstring_view@_W@wil@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-.c)
 *     ??$_Lower_bound_duplicate@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x180217998 (--$_Lower_bound_duplicate@V-$basic_zstring_view@_W@wil@@@-$_Tree@V-$_Tmap_traits@V-$basic_string.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::operator<<wchar_t,std::char_traits<wchar_t>,1>(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned __int16 *v3; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r11
  __int64 v6; // r9
  unsigned __int16 v7; // cx
  bool v8; // cf
  unsigned int v9; // eax

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(unsigned __int16 **)a2;
  v4 = v2;
  v5 = a1[1];
  if ( v2 >= v5 )
    v4 = a1[1];
  v6 = *a1 - (_QWORD)v3;
  while ( v4 )
  {
    v7 = *(unsigned __int16 *)((char *)v3 + v6);
    v8 = v7 < *v3;
    if ( v7 != *v3 )
    {
      v9 = 1;
      if ( v8 )
        v9 = -1;
      return v9 >> 31;
    }
    --v4;
    ++v3;
  }
  if ( v5 >= v2 )
  {
    v9 = v5 > v2;
    return v9 >> 31;
  }
  return 1LL;
}
