/*
 * XREFs of _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x1802D4B80
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::_CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___ @ 0x1802D4BB8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___--_CTask.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1802D53E0 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800AC350.c)
 */

void __fastcall lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_(__int64 a1)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 56));
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
