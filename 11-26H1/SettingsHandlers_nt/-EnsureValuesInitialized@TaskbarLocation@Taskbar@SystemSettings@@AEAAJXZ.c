/*
 * XREFs of ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801D85F8
 * Callers:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801D8360 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801D9090 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x1801DB4C4 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureValuesInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this)
{
  SystemSettings::Taskbar::MultimonEnabled *v2; // rcx
  int TaskbarSetting; // edi
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 372) )
  {
    v9 = 0;
    TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(this, 2LL, &v9);
    if ( TaskbarSetting < 0 )
    {
      v4 = 996LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)TaskbarSetting);
      return (unsigned int)TaskbarSetting;
    }
    v6 = v9;
    *((_DWORD *)this + 92) = 3;
    *((_DWORD *)this + 91) = v6;
    if ( SystemSettings::Taskbar::MultimonEnabled::GetValue(v2) )
    {
      TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(v7, 3LL, &v9);
      if ( TaskbarSetting < 0 )
      {
        v4 = 1002LL;
        goto LABEL_4;
      }
      *((_DWORD *)this + 92) = v9;
    }
    *((_BYTE *)this + 372) = 1;
  }
  return 0LL;
}
