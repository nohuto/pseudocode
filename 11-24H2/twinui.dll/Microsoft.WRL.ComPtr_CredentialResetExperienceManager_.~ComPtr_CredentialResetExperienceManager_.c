/*
 * XREFs of ??1?$ComPtr@VCredentialResetExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CredentialResetExperienceManager_IUnknown__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_OOBEContinuationExperienceManager_IUnknown__::_1_::dtor$1
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CredentialResetExperienceManager>::~ComPtr<CredentialResetExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release(result);
  }
  return result;
}
