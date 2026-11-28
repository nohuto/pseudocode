/*
 * XREFs of ?Release@CEnumExplorerCommandOverIContextMenu@@UEAAKXZ @ 0x180154CD0
 * Callers:
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ @ 0x1803E8AE0 (-Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBI@EAAKXZ @ 0x1803E8AF0 (-Release@CEnumExplorerCommandOverIContextMenu@@WBI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Release(CEnumExplorerCommandOverIContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CEnumExplorerCommandOverIContextMenu *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
