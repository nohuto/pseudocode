/*
 * XREFs of ?SetLocaleName@CMockLocalProvider@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CMockLocalProvider::SetLocaleName(LPVOID *this, const unsigned __int16 *a2)
{
  LPVOID *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = this + 7;
  CoTaskMemFree(this[7]);
  CoTaskMemFree(*v2);
  return _AllocString<CTCoAllocPolicy>(v5, v4, a2, (char **)v2);
}
