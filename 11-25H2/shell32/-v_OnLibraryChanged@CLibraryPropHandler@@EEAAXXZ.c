/*
 * XREFs of ?v_OnLibraryChanged@CLibraryPropHandler@@EEAAXXZ @ 0x18052D830
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ @ 0x18052C3A8 (-_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ.c)
 */

void __fastcall CLibraryPropHandler::v_OnLibraryChanged(CLibraryPropHandler *this)
{
  CLibraryPropHandler::_OnLibraryChanged(this);
  *((_DWORD *)this + 248) = 1;
}
