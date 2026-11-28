/*
 * XREFs of ?GetID@CAutoplayContentHandler@@UEAAJPEAPEAG@Z @ 0x180400C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::GetID(CAutoplayContentHandler *this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>(5LL * *((int *)this + 3), (__int64)a2, off_1806220C8[5 * *((int *)this + 3)], a2);
}
