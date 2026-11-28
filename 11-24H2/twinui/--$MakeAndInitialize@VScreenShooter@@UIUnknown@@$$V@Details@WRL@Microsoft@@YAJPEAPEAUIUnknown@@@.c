/*
 * XREFs of ??$MakeAndInitialize@VScreenShooter@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180060FC0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VScreenShooter@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180060F40 (-CreateInstance@-$SimpleClassFactory@VScreenShooter@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??0ScreenShooter@@QEAA@XZ @ 0x180060B84 (--0ScreenShooter@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ScreenShooter,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  ScreenShooter *v4; // rax
  ScreenShooter *v5; // rdi
  int v6; // ebx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = ScreenShooter::ScreenShooter((ScreenShooter *)v2);
  v7 = 0LL;
  v5 = v4;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (ScreenShooter *)((char *)v4 + 40),
         &GUID_be4114d1_997a_4708_8230_0e45a7b3df81);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(ScreenShooter *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(ScreenShooter *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    if ( v5 )
      (*(void (__fastcall **)(ScreenShooter *))(*(_QWORD *)v5 + 16LL))(v5);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  }
  return (unsigned int)v6;
}
