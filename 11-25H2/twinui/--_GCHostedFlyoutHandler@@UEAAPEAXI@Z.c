/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x180126800
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z @ 0x180126730 (--_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x180126670 (--1CHostedFlyoutHandler@@UEAA@XZ.c)
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::`scalar deleting destructor'(
        CHostedFlyoutHandler *this,
        char a2)
{
  CHostedFlyoutHandler::~CHostedFlyoutHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
