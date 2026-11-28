/*
 * XREFs of ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x1800542E0
 * Callers:
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800541B4 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z @ 0x180415010 (-GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFlags(CPropertyControlBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0LL;
}
