/*
 * XREFs of ??1?$list@PEAVCCallback@?$CSingletonHelper@W4ColorFilteringSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4ColorFilteringSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0____::_1_::dtor$0
 *     _std::unordered_set_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback___std::hash_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::equal_to_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::allocator_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback_____::unordered_set_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback___std::hash_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::equal_to_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::allocator_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback______::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$15
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@std@@@?$_List_node@PEAVCCallback@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *>>::~list<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *>>(
        void **a1)
{
  std::_List_node<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback *,void *>::_Free_non_head<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback *,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16>(*a1, 0x18uLL);
}
