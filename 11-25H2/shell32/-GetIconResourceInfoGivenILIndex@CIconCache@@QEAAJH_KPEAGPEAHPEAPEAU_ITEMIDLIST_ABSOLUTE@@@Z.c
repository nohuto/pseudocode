/*
 * XREFs of ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C6EC
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x1800D7AF0 (GetIconResourceInfoGivenILIndex.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18001D728 (StringCopyWorkerW.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CIconCache::GetIconResourceInfoGivenILIndex(
        CIconCache *this,
        int a2,
        size_t a3,
        unsigned __int16 *a4,
        int *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  CIconCache *v7; // rbx
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v11; // esi
  STRSAFE_PCNZWCH *ItemPtr; // rax
  __int64 v13; // rcx
  size_t *v14; // r8
  STRSAFE_PCNZWCH *v15; // r11
  HRESULT v16; // eax
  _RTL_CRITICAL_SECTION *v17; // rax
  size_t v19; // [rsp+20h] [rbp-38h]

  v7 = g_pIconCache;
  *a4 = 0;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  ItemPtr = (STRSAFE_PCNZWCH *)DSA_GetItemPtr(*((HDSA *)v7 + 5), a2);
  v15 = ItemPtr;
  if ( ItemPtr )
  {
    if ( (*(_WORD *)ItemPtr & 3) == 1 )
    {
      if ( a3 - 1 > 0x7FFFFFFE )
      {
        v11 = -2147024809;
        v16 = -2147024809;
        if ( a3 )
        {
          *a4 = 0;
          goto LABEL_7;
        }
      }
      else
      {
        v16 = StringCopyWorkerW(a4, a3, v14, ItemPtr[1], v19);
      }
      v11 = v16;
      if ( v16 >= 0 )
        *a5 = *((_DWORD *)v15 + 4);
    }
    else if ( (*(_WORD *)ItemPtr & 3) == 2 )
    {
      v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)ItemPtr[1], a6);
    }
  }
LABEL_7:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v17);
  return v11;
}
