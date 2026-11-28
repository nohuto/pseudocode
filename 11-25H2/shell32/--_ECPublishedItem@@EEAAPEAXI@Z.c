/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18049992C
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x180499840 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x18049C330 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1804994EC (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
