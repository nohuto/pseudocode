/*
 * XREFs of ?SetIconLocation@CAutoplayHandler@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoplayHandler::SetIconLocation(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = (char **)(this + 5);
  CoTaskMemFree(this[5]);
  return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
}
