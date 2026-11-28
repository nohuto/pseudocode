/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x18006667C
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180065E00 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800660E8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067B84 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(LPVOID *this, char a2)
{
  bool IsModified; // al
  int v4; // eax
  unsigned int v5; // ebx
  char v7; // bp
  RTL_SRWLOCK *v8; // r12
  const WCHAR **v9; // rsi
  __int64 v10; // r15
  _DWORD *v11; // rdi
  char v12; // r14
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v15; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v7 = 0;
    v8 = (RTL_SRWLOCK *)(this + 44);
    v9 = (const WCHAR **)&off_1802C0240;
    v10 = 8LL;
    v11 = this + 35;
    do
    {
      v12 = 0;
      wil::AcquireSRWLockExclusive(&v15, v8);
      v13 = v11[1];
      if ( v13 != *v11 )
      {
        v7 = 1;
        *v11 = v13;
        v12 = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      if ( v12 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, *v9);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      v11 += 2;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    if ( v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply");
    }
    wil::AcquireSRWLockExclusive(&v15, v8);
    CoTaskMemFree(this[34]);
    this[34] = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
           (RTL_SRWLOCK *)&qword_1803A2F40,
           (__int64)this,
           (unsigned int)IsModified + 3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x205,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  return 0LL;
}
