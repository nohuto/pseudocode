/*
 * XREFs of ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z
 * Callers:
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CCallerInformation::s_CopyCoTaskMemString(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  if ( a1 )
  {
    return _AllocString<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, (HSTRING_HEADER *)a2);
  }
  return result;
}
