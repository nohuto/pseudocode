/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x1801D5760
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x18028ADF0 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x18028AE00 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x18028AE10 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CUICommand::Release(CUIElement *this)
{
  return CUIElement::Release(this);
}
