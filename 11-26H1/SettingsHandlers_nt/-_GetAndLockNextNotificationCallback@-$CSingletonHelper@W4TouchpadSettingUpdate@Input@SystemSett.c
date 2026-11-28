/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@AEAULockedCallback@123@@Z @ 0x1801B7C2C
 * Callers:
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x1801B6534 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ??$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_50b309da634936a09cfcbebae694105d_@@@Z @ 0x1801B942C (--$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ??$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@Z @ 0x1801B94E8 (--$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180013A04 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??$_Find_last@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@PEAX@std@@@1@AEBQEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@_K@Z @ 0x18001EF78 (--$_Find_last@PEAVCCallback@-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@-$_.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002042C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180023C8C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_GetAndLockNextNotificationCallback(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rsi
  char v7; // di
  _QWORD *i; // rbx
  RTL_SRWLOCK *v9; // rbp
  __int64 appended; // rax
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+78h] [rbp+20h] BYREF

  v13 = a1;
  EnterCriticalSection(&stru_1803AA560);
  v6 = qword_1803AA4F0;
  v7 = 0;
  v14 = &stru_1803AA560;
  for ( i = *(_QWORD **)qword_1803AA4F0; i != (_QWORD *)v6; i = (_QWORD *)*i )
  {
    v9 = (RTL_SRWLOCK *)i[2];
    v13 = v9;
    appended = std::_Fnv1a_append_bytes(v5, (const unsigned __int8 *const)&v13, 8uLL);
    if ( !std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>,0>>::_Find_last<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>(
            a2,
            v12,
            &v13,
            appended)[1] )
    {
      *(_QWORD *)a3 = v9;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, v9 + 3);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        (RTL_SRWLOCK **)(a3 + 8),
        &v13);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
      v7 = 1;
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return v7;
}
