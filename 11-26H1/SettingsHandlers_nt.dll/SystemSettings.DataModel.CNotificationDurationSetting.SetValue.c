/*
 * XREFs of ?SetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::SetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  const WCHAR *v6; // r8
  __int32 v7; // ecx
  int v8; // eax
  volatile __int32 *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int32 *))(*(_QWORD *)a2 + 96LL))(
         a2,
         &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = (const WCHAR *)&unk_1802F3D18;
    v7 = v11;
    while ( v6 != L"Windows.UI.ViewManagement.UISettings" )
    {
      if ( *(_DWORD *)v6 == v7 )
      {
        v8 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 54, 5LL);
        v7 = v11;
        if ( v8 != v11 )
        {
          _InterlockedExchange(v9, v11);
          (*(void (__fastcall **)(SystemSettings::DataModel::CNotificationDurationSetting *, SystemSettings::DataModel::CNotificationDurationSetting *))(*(_QWORD *)this + 192LL))(
            this,
            this);
          return 0LL;
        }
      }
      v6 += 2;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1319LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
