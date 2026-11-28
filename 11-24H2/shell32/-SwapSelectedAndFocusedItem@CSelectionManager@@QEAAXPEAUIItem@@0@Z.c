/*
 * XREFs of ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x18046B8E8
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180469A80 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x180469B90 (-OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x1801CA058 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSelectionManager::SwapSelectedAndFocusedItem(
        CSelectionManager *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  int Selected; // eax
  __int64 *ItemPtr; // rbx
  __int64 v8; // rdx
  struct IUnknown v9; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF

  Selected = CSelectionManager::_FindSelected(this, a2, 1);
  if ( Selected != -1 )
  {
    ItemPtr = (__int64 *)DSA_GetItemPtr(*((HDSA *)this + 2), Selected);
    SafeRelease<IViewSettings>(ItemPtr);
    *ItemPtr = (__int64)a3;
    ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
    *((_DWORD *)ItemPtr + 3) = 0;
  }
  v8 = *((_QWORD *)this + 4);
  if ( v8 )
  {
    v9.lpVtbl = a2->lpVtbl;
    v10 = 0;
    if ( ((int (__fastcall *)(struct IUnknown *, __int64, int *))v9.lpVtbl[2].QueryInterface)(a2, v8, &v10) >= 0 && !v10 )
      IUnknown_Set((IUnknown **)this + 4, a3);
  }
}
