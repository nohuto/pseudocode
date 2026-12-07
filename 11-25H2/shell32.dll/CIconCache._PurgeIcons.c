/*
 * XREFs of ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     PurgeSystemIcon
 */

__int64 __fastcall CIconCache::_PurgeIcons(CIconCache *this, int a2, int a3)
{
  __int64 v6; // rdi
  int StockImageIndex; // r13d
  unsigned int v8; // esi
  unsigned int v9; // ebx
  struct _DSA *v10; // rcx
  signed int v11; // eax
  RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v13; // rcx
  RECOVERY_ENTRY *v14; // rbp
  __int64 v15; // rax
  int v16; // eax
  _DWORD *v17; // rax

  v6 = 0LL;
  StockImageIndex = Shell_GetStockImageIndex(115LL);
  v8 = 0;
  v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( 1 )
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 5);
    ++v9;
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( (int)v9 >= v11 || (int)v8 >= a3 )
    {
      return v8;
    }
    ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr(v10, v9);
    v14 = ItemPtr;
    if ( (!*((_WORD *)ItemPtr + 1) || a2) && (*(_BYTE *)ItemPtr & 3) != 0 )
    {
      while ( v6 < 48 )
      {
        v15 = Global_WindowsStorage_Untyped_rgshil(v13);
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + v15) + 304LL))(
                *(_QWORD *)(v6 + v15),
                v9,
                v9,
                8LL);
        if ( v16 >= 0 && (__int16)v16 > 0 )
        {
          goto LABEL_16;
        }
        v6 += 8LL;
      }
      if ( StockImageIndex != v9 )
      {
        ResetFileClassIcon(v9);
        PurgeSystemIcon(v9);
        RECOVERY_ENTRY::Destruct(v14, *((struct _HashTable ***)this + 7));
        v17 = DSA_GetItemPtr(*((HDSA *)this + 5), v9);
        v6 = 0LL;
        ++v8;
        *(_WORD *)v17 = 0;
        v17[4] = *((_DWORD *)this + 12);
        *((_DWORD *)this + 12) = v9;
        continue;
      }
LABEL_16:
      v6 = 0LL;
    }
  }
}
