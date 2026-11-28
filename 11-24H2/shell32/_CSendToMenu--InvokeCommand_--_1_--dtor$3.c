/*
 * XREFs of _CSendToMenu::InvokeCommand_::_1_::dtor$3 @ 0x1805F3ADB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSendToMenu::InvokeCommand_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 424));
}
