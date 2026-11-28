/*
 * XREFs of ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180475EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180093EE4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::RedrawItem(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v3; // eax

  v3 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 408LL))(
      *((_QWORD *)this + 105),
      v3,
      v3);
  return 0LL;
}
