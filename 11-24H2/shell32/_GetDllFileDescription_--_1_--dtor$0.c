/*
 * XREFs of _GetDllFileDescription_::_1_::dtor$0 @ 0x1805EF83B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall GetDllFileDescription_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>((HLOCAL *)(a2 + 72));
}
