/*
 * XREFs of ??_GBadgeWindowAccessibility@@UEAAPEAXI@Z @ 0x1801E4060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BadgeWindowAccessibility@@UEAA@XZ @ 0x1801E4028 (--1BadgeWindowAccessibility@@UEAA@XZ.c)
 */

BadgeWindowAccessibility *__fastcall BadgeWindowAccessibility::`scalar deleting destructor'(
        BadgeWindowAccessibility *this,
        char a2)
{
  BadgeWindowAccessibility::~BadgeWindowAccessibility(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
