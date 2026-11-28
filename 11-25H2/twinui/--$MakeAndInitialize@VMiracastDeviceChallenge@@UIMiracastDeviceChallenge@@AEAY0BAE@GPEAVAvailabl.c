/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x1802FDA64
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1802FDF48 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801AFFB0 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??0MiracastDeviceChallenge@@QEAA@XZ @ 0x1802FDC7C (--0MiracastDeviceChallenge@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
        _QWORD *a1,
        char *a2,
        unsigned __int64 *a3)
{
  void *v6; // rax
  int v7; // ebx
  MiracastDeviceChallenge *v8; // rax
  unsigned __int64 v9; // rcx
  MiracastDeviceChallenge *v10; // rdi
  __int64 v11; // rbx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = MiracastDeviceChallenge::MiracastDeviceChallenge((MiracastDeviceChallenge *)v6);
    v9 = *a3;
    v10 = v8;
    v13 = 0LL;
    v11 = (v9 + 16) & ((unsigned __int128)-(__int128)v9 >> 64);
    if ( *((_QWORD *)v8 + 9) != v11 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v14 = *((_QWORD *)v10 + 9);
      *((_QWORD *)v10 + 9) = v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    }
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10 + 48,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(MiracastDeviceChallenge *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d,
             a1);
      (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)v10 + 24LL))(v10);
      if ( v10 )
        (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
  return (unsigned int)v7;
}
