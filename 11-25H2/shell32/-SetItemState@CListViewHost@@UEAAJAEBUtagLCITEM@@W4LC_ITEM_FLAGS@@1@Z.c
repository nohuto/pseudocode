/*
 * XREFs of ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x180476C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180134B68 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x180146030 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::SetItemState(__int64 a1, struct IItem **a2, unsigned int a3, char a4)
{
  int v7; // r14d
  int v8; // eax
  WPARAM v9; // rbp
  int v10; // edi
  int v11; // r9d
  char v12; // bl
  int v13; // eax
  struct tagLVITEMINDEX v15; // [rsp+50h] [rbp+8h] BYREF

  v7 = -2147467259;
  v8 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(a1 - 72), a2);
  v9 = v8;
  if ( v8 != -1 )
  {
    v15 = 0LL;
    v7 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)(a1 - 72), v8, &v15);
    if ( v7 >= 0 )
    {
      v10 = 2;
      v11 = (a3 >> 1) & 1 | 2;
      if ( (a3 & 1) == 0 )
        v11 = (a3 >> 1) & 1;
      if ( v11 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          (unsigned int)v15.iItem,
          (unsigned int)v15.iGroup);
      if ( (a3 & 4) != 0 )
        SendMessageW(*(HWND *)(a1 + 800), 0x1043u, 0LL, v9);
      v12 = a4 & a3;
      if ( (v12 & 0x20) != 0 )
        SendMessageW(*(HWND *)(a1 + 800), 0x10B2u, v9, 0LL);
      v13 = *(_DWORD *)(a1 + 960);
      if ( (v13 & 0x4040000) != 0 || (v13 & 0x8000000) != 0 && (a4 & 1) == 0 )
      {
        if ( (v12 & 8) == 0 )
        {
          v10 = 1;
          if ( (v13 & 0x4000000) != 0 && (v12 & 0x10) != 0 )
            v10 = 3;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          (unsigned int)v15.iItem,
          (unsigned int)v15.iGroup,
          61440LL,
          v10 << 12);
      }
    }
  }
  return (unsigned int)v7;
}
