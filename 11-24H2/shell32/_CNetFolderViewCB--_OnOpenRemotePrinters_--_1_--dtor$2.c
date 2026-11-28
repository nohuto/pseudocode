/*
 * XREFs of _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$2 @ 0x1805EA074
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 64));
}
