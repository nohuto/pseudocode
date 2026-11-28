/*
 * XREFs of ?s_ClearCheckedItemEntry@CSelectionManager@@CAHPEAUtagCHECKED_ITEM_ENTRY@@PEAX@Z @ 0x18047A5A0
 * Callers:
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x1804768A8 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSelectionManager::s_ClearCheckedItemEntry(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  if ( p )
  {
    v3 = *p;
    if ( v3 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v3 + 16LL))(v3, pData);
    *(_OWORD *)p = 0LL;
  }
  return 1LL;
}
