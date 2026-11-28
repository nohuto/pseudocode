/*
 * XREFs of __RemoveDesktopSpotlightIcon_::_1_::dtor$1 @ 0x18060AC8A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _RemoveDesktopSpotlightIcon_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 88));
}
