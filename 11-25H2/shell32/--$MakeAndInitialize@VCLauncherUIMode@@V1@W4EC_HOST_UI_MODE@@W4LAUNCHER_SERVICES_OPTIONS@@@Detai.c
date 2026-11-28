/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18002995C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1800299FC (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        CLauncherUIMode **a1,
        _DWORD *a2,
        int *a3)
{
  CLauncherUIMode *v6; // rax
  CLauncherUIMode *v7; // rbx
  int v8; // edx

  *a1 = 0LL;
  v6 = (CLauncherUIMode *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
    return 2147942414LL;
  v7 = CLauncherUIMode::CLauncherUIMode(v6);
  v8 = *a3;
  *((_DWORD *)v7 + 37) = *a2;
  *((_DWORD *)v7 + 36) = v8;
  (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v7 + 8LL))(v7);
  *a1 = v7;
  (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v7 + 16LL))(v7);
  return 0LL;
}
