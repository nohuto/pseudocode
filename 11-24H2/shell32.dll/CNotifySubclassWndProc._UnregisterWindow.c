/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z
 * Callers:
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ
 * Callees:
 *     ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  struct _DSA *v4; // rcx
  LPITEMIDLIST *ItemPtr; // rax
  ULONG v6; // ebx

  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    if ( *(_DWORD *)v4 == 1 )
    {
      ItemPtr = (LPITEMIDLIST *)DSA_GetItemPtr(v4, 0);
      v6 = *((_DWORD *)ItemPtr + 2);
      CNotifySubclassWndProc::s_DestroyRegisterData(ItemPtr, this);
      DSA_DeleteItem(*((HDSA *)this + 1), 0);
      SHChangeNotifyDeregister(v6);
    }
  }
}
