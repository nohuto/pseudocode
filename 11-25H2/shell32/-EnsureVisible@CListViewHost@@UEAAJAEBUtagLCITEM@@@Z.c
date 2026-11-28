/*
 * XREFs of ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180473BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180093EE4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180134B68 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::EnsureVisible(CListViewHost *this, const struct tagLCITEM *a2)
{
  int v3; // ebx
  int v4; // eax
  struct tagLVITEMINDEX v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147467259;
  v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v4 != -1 )
  {
    v6 = 0LL;
    v3 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v4, &v6);
    if ( v3 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, _QWORD))(**((_QWORD **)this + 105)
                                                                                            + 384LL))(
                             *((_QWORD *)this + 105),
                             v6,
                             0LL);
  }
  return (unsigned int)v3;
}
