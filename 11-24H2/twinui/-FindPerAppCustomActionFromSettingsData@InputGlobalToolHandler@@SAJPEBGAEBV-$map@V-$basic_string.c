/*
 * XREFs of ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1800CDBC4
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6C5C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802468A8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180246BD8 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x1802471DC (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1800BD6C8 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800F671C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UI.c)
 *     ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x180245EF8 (--$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControlle.c)
 */

__int64 __fastcall InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
        PCNZWCH lpString2,
        __int64 **a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rbx
  int StringOrdinal; // eax
  const WCHAR *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rbx
  int v17; // eax
  const WCHAR *v18; // rdx
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0;
  v7 = **a2;
  v20 = v7;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    v8 = v7 + 32;
    v9 = (const WCHAR *)(v7 + 32);
    if ( *(_QWORD *)(v7 + 56) > 7uLL )
      v9 = *(const WCHAR **)v8;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v9, lpString2) )
      goto LABEL_29;
    v10 = (const WCHAR *)v8;
    if ( *(_QWORD *)(v8 + 24) > 7uLL )
      v10 = *(const WCHAR **)v8;
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = v11;
    if ( v11 && v10[v12 - 1] == 92 )
      LODWORD(v11) = v11 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, v10, v11, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
      v14 = &v10[v12];
    else
      v14 = &v10[StringOrdinal + 1];
    v15 = -1LL;
    do
      ++v15;
    while ( lpString2[v15] );
    v16 = v15;
    if ( v15 && lpString2[v16 - 1] == 92 )
      LODWORD(v15) = v15 - 1;
    v17 = FindStringOrdinal(0x800000u, lpString2, v15, L"\\", 1, 1);
    v18 = v17 == -1 ? &lpString2[v16] : &lpString2[v17 + 1];
    if ( v14 && *v14 && v18 && *v18 && InputGlobalToolHandler::IsStringEqualIgnoreCase(v14, v18) )
LABEL_29:
      *a3 = 1;
    if ( *a3 )
    {
      if ( a4 != v8 + 32 )
        std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_counted_range<Windows::Data::Input::RadialControllerTool *>(
          a4,
          *(_QWORD *)(v8 + 32),
          0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(v8 + 40) - *(_QWORD *)(v8 + 32)) >> 4));
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(&v20);
    v7 = v20;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x3F5u,
    "FindPerAppCustomActionFromSettingsData: matchingAppFound=%d",
    *a3);
  return 0LL;
}
