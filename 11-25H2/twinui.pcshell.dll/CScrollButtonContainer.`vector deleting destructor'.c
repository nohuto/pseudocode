/*
 * XREFs of ??_ECScrollButtonContainer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScrollButtonContainer@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CScrollButtonContainer *__fastcall CScrollButtonContainer::`vector deleting destructor'(
        CScrollButtonContainer *this,
        char a2)
{
  CScrollButtonContainer::~CScrollButtonContainer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1B8);
  }
  return this;
}
