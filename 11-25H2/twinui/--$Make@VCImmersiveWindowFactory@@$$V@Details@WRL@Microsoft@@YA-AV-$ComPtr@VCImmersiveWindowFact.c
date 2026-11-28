/*
 * XREFs of ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x180167F08
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x18002F758 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801691C0 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___ @ 0x180211BDC (ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010FCB0 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x18037C488 (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(__int64 *a1)
{
  void *v2; // rax
  CImmersiveWindowFactory *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = CImmersiveWindowFactory::CImmersiveWindowFactory((CImmersiveWindowFactory *)v2);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, (__int64)v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v5);
  return a1;
}
