/*
 * XREFs of ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x1800ED010
 * Callers:
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800ECEE4 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z @ 0x18040CB90 (-GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFlags(CPropertyControlBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0LL;
}
