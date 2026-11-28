/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x1800B9B90
 * Callers:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800B83F4 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800B8AB8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     CAutoComplete_CreateInstance @ 0x1801BE650 (CAutoComplete_CreateInstance.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x18044DC40 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x18044DC50 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x18044DC60 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x18044DC70 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCI@EAAKXZ @ 0x18044DC80 (-Release@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDI@EAAKXZ @ 0x18044DC90 (-Release@CAutoComplete@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x18044D2CC (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1u);
  return v1;
}
