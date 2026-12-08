/*
 * XREFs of ?GetQuery@CSimpleQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetQuery(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[2], (HSTRING_HEADER *)a2);
}
