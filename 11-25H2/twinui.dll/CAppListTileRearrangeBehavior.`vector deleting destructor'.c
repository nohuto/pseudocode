/*
 * XREFs of ??_ECAppListTileRearrangeBehavior@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRearrangeBehavior@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppListTileRearrangeBehavior *__fastcall CAppListTileRearrangeBehavior::`vector deleting destructor'(
        CAppListTileRearrangeBehavior *this,
        char a2)
{
  CRearrangeBehavior::~CRearrangeBehavior(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
