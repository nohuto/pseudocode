/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801B2178
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801B2228 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_ea_1801B2228.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010FF90 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1801B36C8 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
        _QWORD *a1,
        int *a2,
        int *a3)
{
  unsigned int v5; // edi
  void *v7; // rax
  CLauncherUIMode *v8; // rax
  int v9; // ecx
  _DWORD *v10; // rbx
  int v11; // eax
  _DWORD *v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a1 = 0LL;
  v7 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v7;
  if ( v7 )
  {
    v8 = CLauncherUIMode::CLauncherUIMode((CLauncherUIMode *)v7);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach((__int64 *)&v13, (__int64)v8);
    v9 = *a3;
    v10 = v13;
    v11 = *a2;
    v14 = 0LL;
    v13[37] = v11;
    v10[36] = v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v14);
  return v5;
}
