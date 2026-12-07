/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_MulticastSessionConfiguration@@U?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     _AtmosCheck::AddArrayToLicenseMap_::_1_::dtor$0
 *     _AtmosCheck::PerformLicenseCheckForEndpoint_::_1_::dtor$1
 *     _AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype_::_1_::dtor$1
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$3
 *     _CMulticastSessionManager::GetMulticastCapableChildEndpoints_::_1_::dtor$1
 *     _CMulticastSessionManager::GetMulticastProviders_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<_MulticastSessionConfiguration [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>::~unique_ptr<_MulticastSessionConfiguration [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    operator delete(v1);
  }
}
