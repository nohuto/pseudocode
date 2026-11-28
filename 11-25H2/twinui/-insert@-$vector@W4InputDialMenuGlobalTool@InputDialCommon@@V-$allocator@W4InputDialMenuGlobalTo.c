/*
 * XREFs of ?insert@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180244D1C
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18009742C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z @ 0x18022BDD8 (--$_Emplace_reallocate@AEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

char **__fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::insert(
        __int64 a1,
        char **a2,
        char *a3,
        int *a4)
{
  char *v5; // rbx
  char *v6; // rcx
  int v8; // esi

  v5 = a3;
  v6 = *(char **)(a1 + 8);
  if ( v6 == *(char **)(a1 + 16) )
  {
    v5 = std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(a1, a3, a4);
  }
  else
  {
    v8 = *a4;
    if ( a3 == v6 )
    {
      *(_DWORD *)v6 = v8;
      *(_QWORD *)(a1 + 8) += 4LL;
    }
    else
    {
      *(_DWORD *)v6 = *((_DWORD *)v6 - 1);
      *(_QWORD *)(a1 + 8) += 4LL;
      memmove_0(a3 + 4, a3, v6 - a3 - 4);
      *(_DWORD *)v5 = v8;
    }
  }
  *a2 = v5;
  return a2;
}
