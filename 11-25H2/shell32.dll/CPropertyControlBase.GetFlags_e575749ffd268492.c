/*
 * XREFs of ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z
 * Callers:
 *     ?GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFlags(CPropertyControlBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0LL;
}
