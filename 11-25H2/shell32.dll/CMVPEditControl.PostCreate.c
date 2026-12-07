/*
 * XREFs of ?PostCreate@CMVPEditControl@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::PostCreate(CMVPEditControl *this, unsigned int a2)
{
  *((_BYTE *)this + 368) &= ~2u;
  return a2;
}
