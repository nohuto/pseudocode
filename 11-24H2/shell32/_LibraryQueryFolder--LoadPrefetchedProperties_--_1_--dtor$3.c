/*
 * XREFs of _LibraryQueryFolder::LoadPrefetchedProperties_::_1_::dtor$3 @ 0x1805EA11D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LibraryQueryFolder::LoadPrefetchedProperties_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(a2 + 56);
}
