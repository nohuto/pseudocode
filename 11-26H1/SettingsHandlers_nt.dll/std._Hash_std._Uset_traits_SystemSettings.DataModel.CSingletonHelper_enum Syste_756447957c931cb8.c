/*
 * XREFs of ?clear@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@std@@@?$_List_node@PEAVCCallback@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@1@PEAU01@@Z
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z
 *     ?_Unchecked_erase@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@PEAX@2@PEAU32@QEAU32@@Z
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *>,0>>::clear(
        _QWORD *a1)
{
  __int64 *v2; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 *v4; // rdx
  unsigned __int64 *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = (__int64 *)a1[1];
    if ( a1[7] >> 3 <= a1[2] )
    {
      std::_List_node<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback *,void *>::_Free_non_head<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback *,void *>>>(
        (__int64)a1,
        (_QWORD **)v2);
      *(_QWORD *)a1[1] = a1[1];
      *(_QWORD *)(a1[1] + 8LL) = a1[1];
      a1[2] = 0LL;
      v4 = (unsigned __int64 *)a1[4];
      v5 = (unsigned __int64 *)a1[3];
      v6 = a1[1];
      return std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::CCallback *>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::CCallback *>>,std::_Iterator_base0>>(
               v5,
               v4,
               &v6);
    }
    else
    {
      return std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>,0>>::_Unchecked_erase(
               a1,
               *v2,
               a1[1]);
    }
  }
  return result;
}
