/*
 * XREFs of ??_ECSwitchItemGrid@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchItemGrid@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSwitchItemGrid *__fastcall CSwitchItemGrid::`vector deleting destructor'(CSwitchItemGrid *this, char a2)
{
  CSwitchItemGrid::~CSwitchItemGrid(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x3B0);
  }
  return this;
}
