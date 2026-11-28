/*
 * XREFs of ??1AccountsCommandsLink@@UEAA@XZ @ 0x1802E675C
 * Callers:
 *     ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1802E67B0 (--_EAccountsCommandsLink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1802E2738 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall AccountsCommandsLink::~AccountsCommandsLink(AccountsCommandsLink *this)
{
  ICommandInvoker *v2; // rcx

  v2 = (ICommandInvoker *)*((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 46);
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
}
