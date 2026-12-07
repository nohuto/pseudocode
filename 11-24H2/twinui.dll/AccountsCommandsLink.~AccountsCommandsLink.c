/*
 * XREFs of ??1AccountsCommandsLink@@UEAA@XZ
 * Callers:
 *     ??_EAccountsCommandsLink@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@ICommandInvoker@@QEAAKXZ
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
