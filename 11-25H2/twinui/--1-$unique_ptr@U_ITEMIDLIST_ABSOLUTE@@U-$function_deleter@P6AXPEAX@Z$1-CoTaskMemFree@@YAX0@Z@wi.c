/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18010FB6C
 * Callers:
 *     __lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()_::_1_::dtor$0 @ 0x1803BF67D (__lambda_e5bc44c5852d961d54cb8d2c7ed93b30_--operator()_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x1803BF6E0 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$3 @ 0x1803BF704 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$5 @ 0x1803BF716 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$5.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$4 @ 0x1803BF74C (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    a1,
    0LL);
}
