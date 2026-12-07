/*
 * XREFs of ?v_IsExpanded@CMVPEditControl@@EEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::v_IsExpanded(CMVPEditControl *this)
{
  return (*((unsigned __int8 *)this + 697) >> 1) & 1;
}
