/*
 * XREFs of ?SetSynchronizationName@CSplashScreenTimer@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CSplashScreenTimer::SetSynchronizationName(LPVOID *this, const unsigned __int16 *a2)
{
  HSTRING_HEADER *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = (HSTRING_HEADER *)(this + 9);
  CoTaskMemFree(this[9]);
  return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
}
