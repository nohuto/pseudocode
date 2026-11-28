/*
 * XREFs of _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$8 @ 0x1805EA1AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(a2 + 128);
}
