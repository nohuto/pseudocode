/*
 * XREFs of ??1?$ComPtr@VInkWorkspaceHostedAppsManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18010EB84
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_InkWorkspaceHostedAppsManager_IUnknown__::_1_::dtor$2 @ 0x1803B7654 (_Microsoft--WRL--Details--MakeAndInitialize_InkWorkspaceHostedAppsManager_IUnknown__ea_1803B7654.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800AD820.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<InkWorkspaceHostedAppsManager>::~ComPtr<InkWorkspaceHostedAppsManager>(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
