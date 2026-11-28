/*
 * XREFs of _CDragDropHelper::QueueExtractionThread_::_1_::dtor$0 @ 0x1806041EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CDragDropHelper::QueueExtractionThread_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>((HLOCAL *)(a2 + 64));
}
