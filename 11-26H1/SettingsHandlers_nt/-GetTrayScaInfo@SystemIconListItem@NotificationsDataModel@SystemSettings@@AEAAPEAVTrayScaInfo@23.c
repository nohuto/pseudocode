/*
 * XREFs of ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ @ 0x1800C34D0
 * Callers:
 *     ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800C3140 (-DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800C31D0 (-DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C3560 (-GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?get_Description@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C4560 (-get_Description@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__.c)
 *     ?get_Id@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C46C0 (-get_Id@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsEnabled@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C4820 (-get_IsEnabled@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C4850 (-get_IsSetByGroupPolicy@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800C0750 (--4-$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QE.c)
 *     CreateTrayScaInfo @ 0x1800C2F4C (CreateTrayScaInfo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)this + 34);
  if ( !*((_QWORD *)this + 35) )
  {
    v2 = CreateTrayScaInfo(&v6, *(_DWORD *)(*((_QWORD *)this + 11) + 32LL));
    Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>::operator=(
      (__int64 *)this + 35,
      (char *)v2);
    v3 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  v4 = *((_QWORD *)this + 35);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
  return (struct SystemSettings::NotificationsDataModel::TrayScaInfo *)v4;
}
