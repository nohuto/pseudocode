/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180072EAC
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800744B0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800BCBD4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18021DEF4 (-ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x1802BC86C (--1CRecoveryTable@@QEAA@XZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802BD498 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  void *v3; // rcx

  if ( (*(_WORD *)this & 3) == 1 )
  {
    if ( a2 && *((_QWORD *)this + 1) )
      DeleteHashItem(a2);
    v3 = (void *)*((_QWORD *)this + 3);
    if ( v3 )
      CoTaskMemFree(v3);
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    ILFree(*((LPITEMIDLIST *)this + 1));
  }
}
