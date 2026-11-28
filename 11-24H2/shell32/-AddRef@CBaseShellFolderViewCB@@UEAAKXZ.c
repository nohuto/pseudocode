/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1801AC940
 * Callers:
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x180301D70 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180301D80 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x180301D90 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ @ 0x180301DA0 (-AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WCI@EAAKXZ @ 0x180301DB0 (-AddRef@CSharePointViewFVCB@@WCI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x1803E7E50 (-AddRef@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18047FB50 (-AddRef@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
