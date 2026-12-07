/*
 * XREFs of ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     __security_check_cookie
 */

__int64 __fastcall UpdateActiveToolIndex(_WORD *a1, __int64 *a2, char a3, __int64 a4)
{
  unsigned __int64 v5; // r8
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int16 *v10; // r8
  __int128 *v11; // rcx
  int v12; // eax
  __int64 *v14; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int128 v16; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-40h]
  unsigned __int64 v18; // [rsp+50h] [rbp-38h]

  v17 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a1[v5] );
  std::wstring::_Construct<1,unsigned short const *>((char **)&v16, a1, v5);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Find_lower_bound<std::wstring>(
    (__int64)a2,
    &v14,
    (__int64)&v16);
  v8 = v15;
  v9 = v18;
  if ( *(_BYTE *)(v15 + 25) )
  {
    goto LABEL_9;
  }
  v10 = (unsigned __int16 *)(v15 + 32);
  if ( *(_QWORD *)(v15 + 56) > 7uLL )
  {
    v10 = *(unsigned __int16 **)v10;
  }
  v11 = &v16;
  if ( v18 > 7 )
  {
    v11 = (__int128 *)v16;
  }
  LOBYTE(v12) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v11, v17, v10, *(_QWORD *)(v15 + 48));
  if ( v12 < 0 )
  {
LABEL_9:
    v8 = *a2;
  }
  if ( v9 > 7 )
  {
    std::_Deallocate<16,0>((void *)v16, (struct std::nothrow_t *)(2 * v9 + 2));
  }
  if ( v8 == *a2 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a4 + 28) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a4 + 28) = *(_DWORD *)(v8 + 64);
  }
  return 0LL;
}
