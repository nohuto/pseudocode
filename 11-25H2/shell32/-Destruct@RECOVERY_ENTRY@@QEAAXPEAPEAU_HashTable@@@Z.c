/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800D7A7C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800A1214 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800D9080 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18021AFE8 (-ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x1802BE0EC (--1CRecoveryTable@@QEAA@XZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802BED18 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  __int64 v4; // rdx
  void *v5; // rcx

  if ( (*(_WORD *)this & 3) == 1 )
  {
    if ( a2 )
    {
      v4 = *((_QWORD *)this + 1);
      if ( v4 )
        DeleteHashItem(a2, v4);
    }
    v5 = (void *)*((_QWORD *)this + 3);
    if ( v5 )
      CoTaskMemFree(v5);
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    ILFree(*((LPITEMIDLIST *)this + 1));
  }
}
