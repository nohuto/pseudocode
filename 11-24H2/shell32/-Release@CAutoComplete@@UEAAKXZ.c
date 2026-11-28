/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x180069D20
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180069034 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18006935C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1801C3A24 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     CAutoComplete_CreateInstance @ 0x1801C4720 (CAutoComplete_CreateInstance.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x180441C10 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x180441C20 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x180441C30 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x180441C40 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCI@EAAKXZ @ 0x180441C50 (-Release@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDI@EAAKXZ @ 0x180441C60 (-Release@CAutoComplete@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x18044129C (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1u);
  return v1;
}
