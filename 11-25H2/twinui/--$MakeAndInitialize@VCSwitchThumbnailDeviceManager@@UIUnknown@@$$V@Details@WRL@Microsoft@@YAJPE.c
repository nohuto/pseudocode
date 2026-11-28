/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002A610
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A570 (-CreateInstance@-$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18000E3A8 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x18002A704 (--0CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CSwitchThumbnailDeviceManager *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CSwitchThumbnailDeviceManager *v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager((CSwitchThumbnailDeviceManager *)v2);
  v9 = v4;
  v8 = 0LL;
  *((_DWORD *)v4 + 65) = 0;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         (CSwitchThumbnailDeviceManager *)((char *)v4 + 24),
         &stru_180415E58);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( (*((_BYTE *)v4 + 260) & 1) != 0 )
      CSwitchThumbnailDeviceManager::_EnsureDevice(v4);
    v6 = (**(__int64 (__fastcall ***)(CSwitchThumbnailDeviceManager *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18E,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v5);
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v4 + 16LL))(v4);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  }
  return v6;
}
