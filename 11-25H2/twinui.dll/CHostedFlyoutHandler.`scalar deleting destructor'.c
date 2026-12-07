/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CHostedFlyoutHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::`scalar deleting destructor'(
        CHostedFlyoutHandler *this,
        char a2)
{
  CHostedFlyoutHandler::~CHostedFlyoutHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
