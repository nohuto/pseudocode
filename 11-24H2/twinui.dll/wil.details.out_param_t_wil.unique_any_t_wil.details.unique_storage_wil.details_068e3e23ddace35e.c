/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 *     ?GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     _CFilePickerController::GetPickerOverrideFolder_::_1_::dtor$1
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$3
 *     _IsOneDriveProvider_::_1_::dtor$5
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$2
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$3
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$2
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
  }
}
