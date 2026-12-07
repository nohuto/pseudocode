/*
 * XREFs of ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 * Callers:
 *     ??0TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ
 *     ??1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ
 *     ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ
 *     ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(RTL_SRWLOCK *a1)
{
  volatile signed __int32 *v2; // rdx
  std::_Ref_count_base *v3; // rcx
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h]

  v5 = a1;
  wil::AcquireSRWLockExclusive(&v5, &SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_creationLock);
  if ( !SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance )
  {
    v6 = operator new(288LL);
    v2 = (volatile signed __int32 *)std::_Ref_count_obj2<SystemSettings::DataModel::CopilotHWKeyAppItemSingleton>::_Ref_count_obj2<SystemSettings::DataModel::CopilotHWKeyAppItemSingleton>((__int64)v6);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance = (__int64)(v2 + 4);
    v3 = qword_1803B5FA8;
    qword_1803B5FA8 = (std::_Ref_count_base *)v2;
    if ( !v3 )
    {
      goto LABEL_5;
    }
    std::_Ref_count_base::_Decref(v3);
  }
  v2 = (volatile signed __int32 *)qword_1803B5FA8;
LABEL_5:
  a1->Ptr = 0LL;
  a1[1].Ptr = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement(v2 + 2);
    v2 = (volatile signed __int32 *)qword_1803B5FA8;
  }
  a1->Ptr = (PVOID)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance;
  a1[1].Ptr = (PVOID)v2;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
  return a1;
}
