/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x180499968
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x180499850 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x18049C3B0 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedMessage@@UEAA@XZ @ 0x180499570 (--1CPublishedMessage@@UEAA@XZ.c)
 */

struct _DPA **__fastcall CPublishedMessage::`vector deleting destructor'(struct _DPA **this, char a2)
{
  CPublishedMessage::~CPublishedMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
