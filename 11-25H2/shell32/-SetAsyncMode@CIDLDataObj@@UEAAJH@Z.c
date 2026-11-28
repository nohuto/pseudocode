/*
 * XREFs of ?SetAsyncMode@CIDLDataObj@@UEAAJH@Z @ 0x1805BCF30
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
