/*
 * XREFs of ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x180475BD0
 * Callers:
 *     ?OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x180475CE0 (-OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x180477928 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CViewGroup::OnItemMoved(CViewGroup *this, struct IItem *a2, struct IItem *a3)
{
  __int64 (__fastcall **v5)(struct IItem *, GUID *, __int64 *); // rax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF
  int v11; // [rsp+2Ch] [rbp-1Ch] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(*(CSelectionManager **)(*((_QWORD *)this + 3) + 896LL), a2, a3);
  v5 = *(__int64 (__fastcall ***)(struct IItem *, GUID *, __int64 *))a3;
  v9 = 0LL;
  v6 = (*v5)(a3, &GUID_4e506848_39a0_4f04_8b96_428fb9d1b523, &v9);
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
        *(_DWORD *)(v7 + 1088) = 1;
      v6 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
