/*
 * XREFs of ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::SetValue(
        SystemSettings::Taskbar::TaskbarLocation *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this);
  if ( v3 < 0 )
  {
    v4 = 928LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = *(_QWORD *)a2;
  v9 = 0;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v6 + 88))(a2, &v9);
  if ( v3 < 0 )
  {
    v4 = 931LL;
    goto LABEL_3;
  }
  if ( v9 != -1 && v9 != 4 )
  {
    v3 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(v7, 2, v9);
    if ( v3 < 0 )
    {
      v4 = 937LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
