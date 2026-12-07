/*
 * XREFs of ?RevalidateMCTrees@CManipulationContext@@CAXPEAUMCCollections@@@Z
 * Callers:
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 * Callees:
 *     ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulationContext::RevalidateMCTrees(struct MCCollections *a1)
{
  int v1; // ebp
  __int64 v3; // rsi
  CManipulationContext *v4; // rbx

  v1 = 0;
  if ( *((int *)a1 + 8) > 0 )
  {
    v3 = 0LL;
    do
    {
      v4 = *(CManipulationContext **)(v3 + *((_QWORD *)a1 + 3));
      if ( v4 )
      {
        (**(void (__fastcall ***)(_QWORD))v4)(*(_QWORD *)(v3 + *((_QWORD *)a1 + 3)));
      }
      if ( (*((_BYTE *)v4 + 28) & 4) != 0 )
      {
        CManipulationContext::RevalidateMCTree(v4, a1);
      }
      (*(void (__fastcall **)(CManipulationContext *))(*(_QWORD *)v4 + 8LL))(v4);
      ++v1;
      v3 += 8LL;
    }
    while ( v1 < *((_DWORD *)a1 + 8) );
  }
}
