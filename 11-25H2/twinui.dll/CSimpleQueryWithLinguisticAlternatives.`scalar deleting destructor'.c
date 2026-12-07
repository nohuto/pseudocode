/*
 * XREFs of ??_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSimpleQueryWithLinguisticAlternatives *__fastcall CSimpleQueryWithLinguisticAlternatives::`scalar deleting destructor'(
        CSimpleQueryWithLinguisticAlternatives *this,
        char a2)
{
  CSimpleQueryWithLinguisticAlternatives::~CSimpleQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
