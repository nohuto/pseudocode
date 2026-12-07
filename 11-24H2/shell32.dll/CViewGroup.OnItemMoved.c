/*
 * XREFs of ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     ?OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CViewGroup::OnItemMoved(CViewGroup *this, struct IUnknown *a2, IUnknown *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF
  int v11; // [rsp+2Ch] [rbp-1Ch] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(*(CSelectionManager **)(*((_QWORD *)this + 3) + 896LL), a2, a3);
  lpVtbl = a3->lpVtbl;
  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4e506848_39a0_4f04_8b96_428fb9d1b523,
         &v9);
  if ( v6 >= 0 )
  {
    v11 = 0;
    v10 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v9 + 24LL))(v9, &v11, &v10);
    if ( v6 >= 0 )
    {
      v7 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 12) = v10;
      if ( !*(_DWORD *)(v7 + 1088) && PostMessageW(*(HWND *)(v7 + 864), 0x4AAu, 0LL, 0LL) )
      {
        *(_DWORD *)(v7 + 1088) = 1;
      }
      v6 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
