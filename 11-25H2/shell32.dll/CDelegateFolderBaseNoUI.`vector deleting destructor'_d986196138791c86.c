/*
 * XREFs of ??_ECDelegateFolderBaseNoUI@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECDelegateFolderBaseNoUI@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CDelegateFolderBaseNoUI *__fastcall CDelegateFolderBaseNoUI::`vector deleting destructor'(
        CDelegateFolderBaseNoUI *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
