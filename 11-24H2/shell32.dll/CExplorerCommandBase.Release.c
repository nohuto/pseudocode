/*
 * XREFs of ?Release@CExplorerCommandBase@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CEnumIDListBase@@UEAAKXZ
 */

__int64 __fastcall CExplorerCommandBase::Release(__int64 a1)
{
  return CEnumIDListBase::Release((CEnumIDListBase *)(a1 - 16));
}
