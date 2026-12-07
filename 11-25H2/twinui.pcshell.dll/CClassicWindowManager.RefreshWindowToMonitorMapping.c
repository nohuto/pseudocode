/*
 * XREFs of ?RefreshWindowToMonitorMapping@CClassicWindowManager@@UEAAXPEAUIImmersiveShellHookService@@@Z
 * Callers:
 *     ?RefreshMonitorMappings@CApplicationManager@@UEAAJXZ
 * Callees:
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CClassicWindowManager::RefreshWindowToMonitorMapping(
        CClassicWindowManager *this,
        struct IImmersiveShellHookService *a2)
{
  unsigned __int64 v2; // r14
  unsigned __int64 i; // rdi
  CClassicWindow *v6; // rcx
  __int64 (*v7)(void); // rax
  char IsOwned; // al
  char v9; // bp
  void (__fastcall *v10)(struct IImmersiveShellHookService *, __int64, __int64); // rbx
  __int64 v11; // rcx
  __int64 v12; // rax

  v2 = *((_QWORD *)this + 16);
  for ( i = 0LL; i < v2; ++i )
  {
    v6 = *(CClassicWindow **)(*((_QWORD *)this + 15) + 8 * i);
    v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 160LL);
    if ( (char *)v7 == (char *)CClassicWindow::IsOwned )
    {
      IsOwned = CClassicWindow::IsOwned(v6);
    }
    else
    {
      IsOwned = v7();
    }
    v9 = IsOwned;
    v10 = *(void (__fastcall **)(struct IImmersiveShellHookService *, __int64, __int64))(*(_QWORD *)a2 + 40LL);
    v11 = *(_QWORD *)(*((_QWORD *)this + 15) + 8 * i);
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v10(a2, v9 != 0 ? 24LL : 20LL, v12);
  }
}
