/*
 * XREFs of ?SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180163DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800EFD58 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801626B4 (-EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z @ 0x18016385C (-Notify@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::SetValue(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  int v2; // esi
  int v4; // eax
  const unsigned __int16 *v5; // r8
  unsigned int v6; // ebx
  int v7; // eax
  PVOID Ptr; // rcx
  unsigned int v9; // r8d
  int v11; // [rsp+20h] [rbp-248h]
  int v12; // [rsp+30h] [rbp-238h] BYREF
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp-230h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v13, this + 31);
  v11 = v2;
  v4 = StringCchPrintfW(Buffer, 260LL, L"%s SetCloudRemediation %d", L"QuickMachineRecovery", v11);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v5);
    Ptr = this[11].Ptr;
    if ( v7 >= 0 )
    {
      *(_BYTE *)(*((_QWORD *)Ptr + 4) + 233LL) = v2;
      v12 = (v2 ^ 1) + 1;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)L"CQuickMachineRecoveryAutoRemediation",
        (__int64)&v12);
    }
    else
    {
      SystemSettings::DataModel::CQuickMachineRecoverySingleton::EvaluateSettingState(*((SystemSettings::DataModel::CQuickMachineRecoverySingleton **)Ptr
                                                                                      + 4));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"Value",
        v9);
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  return v6;
}
