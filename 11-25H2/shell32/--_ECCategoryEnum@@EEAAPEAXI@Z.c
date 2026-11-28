/*
 * XREFs of ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x1802D462C
 * Callers:
 *     ??_ECCategoryEnum@@GCA@EAAPEAXI@Z @ 0x1802D45F0 (--_ECCategoryEnum@@GCA@EAAPEAXI@Z.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x1802D5670 (-Release@CCategoryEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802D4430 (--1CCategoryEnum@@EEAA@XZ.c)
 */

CCategoryEnum *__fastcall CCategoryEnum::`vector deleting destructor'(CCategoryEnum *this, char a2)
{
  CCategoryEnum::~CCategoryEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
