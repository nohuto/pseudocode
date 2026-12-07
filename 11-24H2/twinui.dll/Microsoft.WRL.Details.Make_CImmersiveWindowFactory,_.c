/*
 * XREFs of ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ
 * Callers:
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___
 * Callees:
 *     ??0CImmersiveWindowFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(__int64 *a1)
{
  void *v2; // rax
  CImmersiveWindowFactory *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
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
