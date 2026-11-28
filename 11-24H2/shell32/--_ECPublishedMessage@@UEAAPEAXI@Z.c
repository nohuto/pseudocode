/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x18048E1F8
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x18048E0E0 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x180490C40 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedMessage@@UEAA@XZ @ 0x18048DE00 (--1CPublishedMessage@@UEAA@XZ.c)
 */

struct _DPA **__fastcall CPublishedMessage::`vector deleting destructor'(struct _DPA **this, char a2)
{
  CPublishedMessage::~CPublishedMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
