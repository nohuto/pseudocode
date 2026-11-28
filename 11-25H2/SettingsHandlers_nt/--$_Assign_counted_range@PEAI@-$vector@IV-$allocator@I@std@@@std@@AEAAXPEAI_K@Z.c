/*
 * XREFs of ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z @ 0x180135FC4
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18013A9EC (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180268144 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x18005AAD4 (-_Calculate_growth@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W.c)
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ @ 0x180092624 (-_Xlength@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1.c)
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x18013E6DC (-_Buy_raw@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // r15
  __int64 v7; // rbx
  __int64 v8; // r10
  size_t v9; // rbx
  unsigned __int64 v10; // rbp
  char *result; // rax

  v3 = *a1;
  v5 = a2;
  if ( a3 <= (a1[2] - *a1) >> 2 )
  {
    v10 = (a1[1] - v3) >> 2;
    if ( a3 <= v10 )
    {
      v9 = 4 * a3;
    }
    else
    {
      memmove_0(v3, a2, 4 * v10);
      v3 = a1[1];
      a2 = &v5[4 * v10];
      v9 = 4 * (a3 - v10);
    }
  }
  else
  {
    if ( a3 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
    v7 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, 4 * v8);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<unsigned int>::_Buy_raw(a1, v7);
    v3 = *a1;
    v9 = 4 * a3;
    a2 = v5;
  }
  memmove_0(v3, a2, v9);
  result = &v3[v9];
  a1[1] = &v3[v9];
  return result;
}
