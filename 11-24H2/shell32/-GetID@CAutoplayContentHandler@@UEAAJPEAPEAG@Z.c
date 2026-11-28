/*
 * XREFs of ?GetID@CAutoplayContentHandler@@UEAAJPEAPEAG@Z @ 0x1803F8860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::GetID(CAutoplayContentHandler *this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>(5LL * *((int *)this + 3), (__int64)a2, off_18060B5A8[5 * *((int *)this + 3)], a2);
}
