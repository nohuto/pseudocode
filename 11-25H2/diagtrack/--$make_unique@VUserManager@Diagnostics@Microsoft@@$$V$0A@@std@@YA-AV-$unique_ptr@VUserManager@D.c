/*
 * XREFs of ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9DB4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F0A60 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FA5F4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::UserManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::UserManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::UserManager *)operator new(0x130uLL);
  *a1 = Microsoft::Diagnostics::UserManager::UserManager(v3);
  return a1;
}
