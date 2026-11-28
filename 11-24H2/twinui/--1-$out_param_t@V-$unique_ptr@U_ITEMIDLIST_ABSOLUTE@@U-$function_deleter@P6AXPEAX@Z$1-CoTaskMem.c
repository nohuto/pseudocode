/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802B9AD8
 * Callers:
 *     _lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator() @ 0x1802B9B8C (_lambda_e5bc44c5852d961d54cb8d2c7ed93b30_--operator().c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802BB3C8 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BCE34 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     __lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()_::_1_::dtor$1 @ 0x1803BFF04 (__lambda_e5bc44c5852d961d54cb8d2c7ed93b30_--operator()_--_1_--dtor$1.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$6 @ 0x1803BFF4C (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$6.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$5 @ 0x1803BFFCA (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$5.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010C63C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
}
