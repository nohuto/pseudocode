/*
 * XREFs of ?HasVisibleContent@CDrawProgressBase@@UEAAJXZ @ 0x1801A5F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDrawProgressBase::HasVisibleContent(CDrawProgressBase *this)
{
  return *((_DWORD *)this + 2) != 0;
}
