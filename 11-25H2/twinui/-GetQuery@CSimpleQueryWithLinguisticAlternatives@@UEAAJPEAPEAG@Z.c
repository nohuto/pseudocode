/*
 * XREFs of ?GetQuery@CSimpleQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z @ 0x1802DB1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetQuery(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[2], a2);
}
