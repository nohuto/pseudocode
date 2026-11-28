/*
 * XREFs of ??_GCLinguisticAlternativeGenerator@@UEAAPEAXI@Z @ 0x1803409E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x18034088C (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 */

CLinguisticAlternativeGenerator *__fastcall CLinguisticAlternativeGenerator::`scalar deleting destructor'(
        CLinguisticAlternativeGenerator *this,
        char a2)
{
  CLinguisticAlternativeGenerator::~CLinguisticAlternativeGenerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
