/*
 * XREFs of ??_ECConnectedSearchShellService@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CConnectedSearchShellService@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CConnectedSearchShellService *__fastcall CConnectedSearchShellService::`vector deleting destructor'(
        CConnectedSearchShellService *this,
        char a2)
{
  CConnectedSearchShellService::~CConnectedSearchShellService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
