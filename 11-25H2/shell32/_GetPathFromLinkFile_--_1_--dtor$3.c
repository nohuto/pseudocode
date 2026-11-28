/*
 * XREFs of _GetPathFromLinkFile_::_1_::dtor$3 @ 0x180609A5D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPathFromLinkFile_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>(a2 + 56);
}
