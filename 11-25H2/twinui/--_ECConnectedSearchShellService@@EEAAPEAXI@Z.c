/*
 * XREFs of ??_ECConnectedSearchShellService@@EEAAPEAXI@Z @ 0x180183BB8
 * Callers:
 *     ??_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z @ 0x1801836F0 (--_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x180180D5C (--1CConnectedSearchShellService@@EEAA@XZ.c)
 */

CConnectedSearchShellService *__fastcall CConnectedSearchShellService::`vector deleting destructor'(
        CConnectedSearchShellService *this,
        char a2)
{
  CConnectedSearchShellService::~CConnectedSearchShellService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
