/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$0
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$2
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$4
 *     _CBackupLocationManager::GetTombstonePath_::_1_::dtor$0
 *     _CPinList::_CreateTombstone_::_1_::dtor$1
 *     _CPinList::_CreateTombstone_::_1_::dtor$3
 *     _CPinnedList::InternalModify_::_1_::dtor$7
 *     _CPinnedList::IsEmpty_::_1_::dtor$1
 *     _CreatePlaceholderPidl_::_1_::dtor$2
 *     _CreatePlaceholderPidl_::_1_::dtor$5
 *     _CreatePlaceholderPidl_::_1_::dtor$7
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$6
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$7
 *     _GetPinnablePidl_::_1_::dtor$1
 *     _GetUnpackagedAppPinnableItem_::_1_::dtor$2
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(a1, 0LL);
}
