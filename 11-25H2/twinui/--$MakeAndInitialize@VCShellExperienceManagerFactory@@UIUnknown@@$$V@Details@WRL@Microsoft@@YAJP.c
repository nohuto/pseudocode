/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007FB84
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C1530 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x180076F20 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007FC40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18007FE8C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ??0CShellExperienceManagerFactory@@QEAA@XZ @ 0x180104860 (--0CShellExperienceManagerFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceManagerFactory,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CShellExperienceManagerFactory *v3; // rbx
  int Interface; // edi
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  CShellExperienceManagerFactory *v7; // [rsp+48h] [rbp+10h]
  void *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = (CShellExperienceManagerFactory *)v2;
  if ( !v2 )
  {
    Interface = -2147024882;
LABEL_9:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return (unsigned int)Interface;
  }
  v8 = v2;
  v3 = CShellExperienceManagerFactory::CShellExperienceManagerFactory((CShellExperienceManagerFactory *)v2);
  v7 = v3;
  v6 = 0LL;
  Interface = CShellExperienceManagerFactory::RuntimeClassInitialize(v3);
  if ( Interface < 0 )
  {
    if ( v3 )
      CShellExperienceManagerFactory::Release(v3);
    goto LABEL_9;
  }
  Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::QueryInterface(
                v3,
                &GUID_00000000_0000_0000_c000_000000000046,
                a1);
  if ( v3 )
    CShellExperienceManagerFactory::Release(v3);
  return (unsigned int)Interface;
}
