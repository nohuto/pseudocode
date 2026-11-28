/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z @ 0x1802FCDE0
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1802FE820 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801B0940 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x1802FD068 (--0DeviceUninstaller@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
        _QWORD *a1,
        char **a2,
        __int64 *a3)
{
  void *v6; // rax
  int v7; // esi
  DeviceUninstaller *v8; // rax
  __int64 v9; // rcx
  DeviceUninstaller *v10; // rbx
  __int64 v11; // rdi
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = DeviceUninstaller::DeviceUninstaller((DeviceUninstaller *)v6);
    v9 = *a3;
    v10 = v8;
    v14 = 0LL;
    v11 = (v9 + 24) & -(__int64)(v9 != 0);
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)v8 + 88,
           *a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 < 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      if ( *((_QWORD *)v10 + 14) != v11 )
      {
        v13 = v11;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
        v13 = *((_QWORD *)v10 + 14);
        *((_QWORD *)v10 + 14) = v11;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      }
      v7 = (**(__int64 (__fastcall ***)(DeviceUninstaller *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_419805e2_7a68_45fe_899f_a7c67b9f1337,
             a1);
      (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
  return (unsigned int)v7;
}
