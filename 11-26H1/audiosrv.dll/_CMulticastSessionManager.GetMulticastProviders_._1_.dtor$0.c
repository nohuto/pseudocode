/*
 * XREFs of _CMulticastSessionManager::GetMulticastProviders_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@U_MulticastSessionConfiguration@@U?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 */

void __fastcall CMulticastSessionManager::GetMulticastProviders_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_MulticastSessionConfiguration [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>::~unique_ptr<_MulticastSessionConfiguration [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>((void **)(a2 + 32));
}
