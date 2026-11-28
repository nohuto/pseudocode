/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18044387C
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18044392C (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_18044392C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18008493C (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x1800A6EE8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x1802B14B4 (--$CopyTo@UIUnknown@@@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _QWORD *a1,
        int *a2,
        int *a3)
{
  void *v6; // rax
  unsigned int v7; // ebx
  CLauncherUIMode *v8; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = CLauncherUIMode::CLauncherUIMode((CLauncherUIMode *)v6);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v13, (__int64)v8);
    v9 = *a3;
    v10 = *a2;
    v11 = v13;
    v14 = 0LL;
    *(_DWORD *)(v13 + 148) = v10;
    *(_DWORD *)(v11 + 144) = v9;
    v7 = Microsoft::WRL::ComPtr<CLauncherUIMode>::CopyTo<IUnknown>(&v13, (__int64)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v14);
  return v7;
}
