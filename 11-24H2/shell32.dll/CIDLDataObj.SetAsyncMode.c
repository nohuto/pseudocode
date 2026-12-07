/*
 * XREFs of ?SetAsyncMode@CIDLDataObj@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::SetAsyncMode(CIDLDataObj *this, int a2)
{
  *((_BYTE *)this + 58) = a2 != 0;
  return 0LL;
}
