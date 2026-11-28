/*
 * XREFs of ?Release@CAccessibleExWrapperBase@@UEAAKXZ @ 0x1802B83B0
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@W7EAAKXZ @ 0x1802B83C0 (-Release@CAccessibleExWrapperBase@@W7EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WBA@EAAKXZ @ 0x1802B83D0 (-Release@CAccessibleExWrapperBase@@WBA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x1802B83E0 (-Release@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x1802B83F0 (-Release@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x1802B8400 (-Release@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAccessibleExWrapperBase::Release(CAccessibleExWrapperBase *this)
{
  return CAccessibleWrapperBase::Release(this);
}
