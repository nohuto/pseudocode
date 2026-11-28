/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1801A6410
 * Callers:
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x180308D90 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180308DA0 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x180308DB0 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ @ 0x180308DC0 (-AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WCI@EAAKXZ @ 0x180308DD0 (-AddRef@CSharePointViewFVCB@@WCI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x1803F0270 (-AddRef@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18048B2C0 (-AddRef@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
