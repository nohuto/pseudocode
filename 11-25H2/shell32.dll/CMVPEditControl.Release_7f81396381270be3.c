/*
 * XREFs of ?Release@CMVPEditControl@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CIconListControl@@UEAAKXZ
 */

__int64 __fastcall CMVPEditControl::Release(__int64 a1)
{
  return CIconListControl::Release((CPropertyControlBase *)(a1 - 16));
}
