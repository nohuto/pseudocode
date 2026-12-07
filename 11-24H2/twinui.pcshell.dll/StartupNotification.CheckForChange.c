/*
 * XREFs of ?CheckForChange@StartupNotification@@QEAAX_N@Z
 * Callers:
 *     ?ParentRegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 *     ?RegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 *     _lambda_d30d699a9b0100ad99955a9d234ed237_::operator()
 * Callees:
 *     ?CheckForNewStartupAppAdded@StartupRegKeyNotification@@UEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall StartupNotification::CheckForChange(HKEY *this, char a2)
{
  void (*v3)(void); // rax

  v3 = *(void (**)(void))*this;
  if ( (char *)v3 == (char *)StartupRegKeyNotification::CheckForNewStartupAppAdded )
  {
    StartupRegKeyNotification::CheckForNewStartupAppAdded(this, a2);
  }
  else
  {
    v3();
  }
  (*((void (__fastcall **)(HKEY *))*this + 1))(this);
}
