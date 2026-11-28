/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x180557DD4
 * Callers:
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18055BA80 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18008493C (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x1800A6EE8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3,
        __int64 *a4)
{
  unsigned int v8; // edi
  void *v9; // rax
  CLauncherUIMode *v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  _DWORD *v13; // rbx
  void *v15; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  *a1 = 0LL;
  v9 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  if ( v9 )
  {
    v10 = CLauncherUIMode::CLauncherUIMode((CLauncherUIMode *)v9);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v16, (__int64)v10);
    v15 = 0LL;
    v11 = *a4;
    v12 = *a3;
    v13 = v16;
    v16[37] = *a2;
    v13[36] = v12;
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v13 + 24LL))(v13, v11);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 8LL))(v13);
    *a1 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v15);
  return v8;
}
