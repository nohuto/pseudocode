/*
 * XREFs of ?GetValidCharacters@CCDBurnFolder@@UEAAJPEAPEAG0@Z @ 0x1803FBDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::GetValidCharacters(CCDBurnFolder *this, unsigned __int16 **a2, char **a3)
{
  *a2 = 0LL;
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"\\/:*?|<>;", a3);
}
