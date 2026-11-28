/*
 * XREFs of ?EndOperation@CIDLDataObj@@UEAAJJPEAUIBindCtx@@K@Z @ 0x1805BCC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::EndOperation(CIDLDataObj *this, __int64 a2, struct IBindCtx *a3)
{
  *((_BYTE *)this + 57) = 0;
  return 0LL;
}
