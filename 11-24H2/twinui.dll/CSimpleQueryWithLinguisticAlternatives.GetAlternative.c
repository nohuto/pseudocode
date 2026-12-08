/*
 * XREFs of ?GetAlternative@CSimpleQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetAlternative(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  return _AllocString<CTCoAllocPolicy>(
           (__int64)this,
           a2,
           *(const WCHAR **)(*((_QWORD *)this + 6) + 8LL * a2),
           (HSTRING_HEADER *)a3);
}
