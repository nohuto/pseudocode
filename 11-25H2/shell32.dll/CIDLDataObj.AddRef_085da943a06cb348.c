/*
 * XREFs of ?AddRef@CIDLDataObj@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CIDLDataObj@@UEAAKXZ
 */

__int64 __fastcall CIDLDataObj::AddRef(__int64 a1)
{
  return CIDLDataObj::AddRef((CIDLDataObj *)(a1 - 16));
}
