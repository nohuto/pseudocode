/*
 * XREFs of _LibraryQueryFolder::TranslateIDs_::_1_::dtor$1 @ 0x1805E9FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LibraryQueryFolder::TranslateIDs_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 40));
}
