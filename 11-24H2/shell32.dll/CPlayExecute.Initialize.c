/*
 * XREFs of ?Initialize@CPlayExecute@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CPlayExecute::Initialize(CPlayExecute *this, const unsigned __int16 *a2, IUnknown *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx

  IUnknown_Set((IUnknown **)this + 1, a3);
  return _AllocString<CTCoAllocPolicy>(v6, v5, a2, (char **)this + 2);
}
