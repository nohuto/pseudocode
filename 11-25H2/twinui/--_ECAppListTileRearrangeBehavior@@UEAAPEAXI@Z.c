/*
 * XREFs of ??_ECAppListTileRearrangeBehavior@@UEAAPEAXI@Z @ 0x180259B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x18024F154 (--1CRearrangeBehavior@@UEAA@XZ.c)
 */

CAppListTileRearrangeBehavior *__fastcall CAppListTileRearrangeBehavior::`vector deleting destructor'(
        CAppListTileRearrangeBehavior *this,
        char a2)
{
  CRearrangeBehavior::~CRearrangeBehavior(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
