/*
 * XREFs of ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     DSA_GetItemPtr
 */

void __fastcall CRegistryVerbArray::SetSubMenu(HDSA *this, int a2, int a3, IUnknown *a4, IUnknown *a5)
{
  IUnknown **ItemPtr; // rax
  IUnknown **v8; // rbx
  HMENU v9; // rcx

  ItemPtr = (IUnknown **)DSA_GetItemPtr(*this, a2);
  v8 = ItemPtr;
  if ( ItemPtr )
  {
    *((_DWORD *)ItemPtr + 42) = a3;
    IUnknown_Set(ItemPtr + 23, a4);
    v9 = (HMENU)v8[20];
    if ( v9 )
    {
      DestroyMenu(v9);
    }
    v8[20] = a5;
  }
}
