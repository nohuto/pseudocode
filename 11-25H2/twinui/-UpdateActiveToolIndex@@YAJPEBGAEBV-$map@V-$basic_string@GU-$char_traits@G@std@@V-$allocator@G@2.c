/*
 * XREFs of ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1800D56C4
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802440A4 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x1800ED66C (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FA000 (--$_Find_lower_bound@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x1800FA09C (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall UpdateActiveToolIndex(__int64 a1, __int64 *a2, char a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  _QWORD *v10; // r8
  __int128 *v11; // rcx
  _BYTE v13[16]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+30h] [rbp-58h]
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  unsigned __int64 v17; // [rsp+50h] [rbp-38h]

  v16 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a1 + 2 * v5) );
  std::wstring::_Construct<1,unsigned short const *>(&v15, a1, v5);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Find_lower_bound<std::wstring>(
    a2,
    v13,
    &v15);
  v8 = v14;
  v9 = v17;
  if ( *(_BYTE *)(v14 + 25) )
    goto LABEL_9;
  v10 = (_QWORD *)(v14 + 32);
  if ( *(_QWORD *)(v14 + 56) > 7uLL )
    v10 = (_QWORD *)*v10;
  v11 = &v15;
  if ( v17 > 7 )
    v11 = (__int128 *)v15;
  if ( (int)std::_Traits_compare<std::char_traits<unsigned short>>(v11, v16, v10, *(_QWORD *)(v14 + 48)) < 0 )
LABEL_9:
    v8 = *a2;
  if ( v9 > 7 )
    std::_Deallocate<16,0>(v15, 2 * v9 + 2);
  if ( v8 == *a2 )
  {
    if ( a3 )
      *(_DWORD *)(a4 + 28) = 1;
  }
  else
  {
    *(_DWORD *)(a4 + 28) = *(_DWORD *)(v8 + 64);
  }
  return 0LL;
}
