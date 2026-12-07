/*
 * XREFs of ??_EAccountActionsUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountActionsUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AccountActionsUI *__fastcall AccountActionsUI::`vector deleting destructor'(AccountActionsUI *this, char a2)
{
  AccountActionsUI::~AccountActionsUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x160);
  }
  return this;
}
