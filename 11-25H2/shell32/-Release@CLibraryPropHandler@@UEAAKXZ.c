/*
 * XREFs of ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x180529B60
 * Callers:
 *     ?Release@CLibraryPropHandler@@W7EAAKXZ @ 0x180529B70 (-Release@CLibraryPropHandler@@W7EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBA@EAAKXZ @ 0x180529B80 (-Release@CLibraryPropHandler@@WBA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBII@EAAKXZ @ 0x180529B90 (-Release@CLibraryPropHandler@@WBII@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJA@EAAKXZ @ 0x180529BB0 (-Release@CLibraryPropHandler@@WBJA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJI@EAAKXZ @ 0x180529BD0 (-Release@CLibraryPropHandler@@WBJI@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBKA@EAAKXZ @ 0x180529BF0 (-Release@CLibraryPropHandler@@WBKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CLibraryPropHandler::Release(CLibraryPropHandler *this)
{
  return CManageLibraryLocationBase::Release(this);
}
