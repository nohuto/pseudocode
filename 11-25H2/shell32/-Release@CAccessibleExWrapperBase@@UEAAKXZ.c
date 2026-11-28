/*
 * XREFs of ?Release@CAccessibleExWrapperBase@@UEAAKXZ @ 0x1802B9C10
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@W7EAAKXZ @ 0x1802B9C20 (-Release@CAccessibleExWrapperBase@@W7EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WBA@EAAKXZ @ 0x1802B9C30 (-Release@CAccessibleExWrapperBase@@WBA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x1802B9C40 (-Release@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x1802B9C50 (-Release@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x1802B9C60 (-Release@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAccessibleExWrapperBase::Release(CAccessibleExWrapperBase *this)
{
  return CAccessibleWrapperBase::Release(this);
}
