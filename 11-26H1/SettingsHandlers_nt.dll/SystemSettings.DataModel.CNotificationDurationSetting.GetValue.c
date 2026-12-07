/*
 * XREFs of ?GetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::GetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct IInspectable **a2)
{
  unsigned int v4; // eax
  int UInt32; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNotificationDurationSetting *, const WCHAR *, SystemSettings::DataModel::CNotificationDurationSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  v4 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 54, 5LL);
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v4, a2);
  v6 = UInt32;
  if ( UInt32 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1295LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)UInt32);
  return v6;
}
