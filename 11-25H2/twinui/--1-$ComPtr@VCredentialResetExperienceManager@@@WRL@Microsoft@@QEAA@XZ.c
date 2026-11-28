/*
 * XREFs of ??1?$ComPtr@VCredentialResetExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18010E718
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_OOBEContinuationExperienceManager_IUnknown__::_1_::dtor$1 @ 0x1803BE915 (_Microsoft--WRL--Details--MakeAndInitialize_OOBEContinuationExperienceManager_IUnknown__--_1_--d.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CredentialResetExperienceManager_IUnknown__::_1_::dtor$1 @ 0x1803BEAC9 (_Microsoft--WRL--Details--MakeAndInitialize_CredentialResetExperienceManager_IUnknown__--_1_--dt.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BA090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CredentialResetExperienceManager>::~ComPtr<CredentialResetExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release();
  }
  return result;
}
