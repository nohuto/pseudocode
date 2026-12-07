/*
 * XREFs of ?GetID@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoplayContentHandler::GetID(CAutoplayContentHandler *this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>(5LL * *((int *)this + 3), (__int64)a2, off_18060B5A8[5 * *((int *)this + 3)], a2);
}
