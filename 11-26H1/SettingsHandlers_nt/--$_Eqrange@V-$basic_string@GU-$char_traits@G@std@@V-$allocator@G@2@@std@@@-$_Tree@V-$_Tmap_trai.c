/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18020B334
 * Callers:
 *     ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x180213960 (-RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004832C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Eqrange<std::wstring>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rbp
  __int64 v7; // rdi
  __int64 i; // rbx
  int v9; // eax
  int v10; // eax
  __int64 j; // rbx
  int v12; // eax
  __int64 *result; // rax

  v3 = *a1;
  v7 = *a1;
  for ( i = *(_QWORD *)(*a1 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)i )
  {
    LOBYTE(v9) = std::wstring::compare(i + 32, a3);
    if ( v9 >= 0 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        LOBYTE(v10) = std::wstring::compare(a3, i + 32);
        if ( v10 < 0 )
          v7 = i;
      }
      v3 = i;
    }
    else
    {
      i += 16LL;
    }
  }
  if ( *(_BYTE *)(v7 + 25) )
    j = *a1 + 8;
  else
    j = v7;
LABEL_13:
  for ( j = *(_QWORD *)j; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
  {
    LOBYTE(v12) = std::wstring::compare(a3, j + 32);
    if ( v12 < 0 )
    {
      v7 = j;
      goto LABEL_13;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v7;
  return result;
}
