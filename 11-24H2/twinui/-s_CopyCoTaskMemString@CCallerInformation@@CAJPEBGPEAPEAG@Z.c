/*
 * XREFs of ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x1802B8BD0
 * Callers:
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1802B539C (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::s_CopyCoTaskMemString(const WCHAR *a1, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  if ( a1 )
    return _AllocString<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, a2);
  return result;
}
