/*
 * XREFs of ??_ECToolbarMenu@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuToolbarBase@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CToolbarMenu *__fastcall CToolbarMenu::`vector deleting destructor'(CToolbarMenu *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
