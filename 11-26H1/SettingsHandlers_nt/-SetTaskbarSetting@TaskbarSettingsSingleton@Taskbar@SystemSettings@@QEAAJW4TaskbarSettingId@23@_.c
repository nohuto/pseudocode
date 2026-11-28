/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801DB96C
 * Callers:
 *     ?SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801D9D60 (-SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801D9DD0 (-SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801D9F30 (-SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DA200 (-SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DA240 (-SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DA260 (-SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DA370 (-SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x1801DB314 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DB450 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned __int8 a3)
{
  LPARAM v3; // rdi
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // esi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  LSTATUS v14; // ebx
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned int **p_p_pvData; // rdx
  SystemSettings::Taskbar::TaskbarSettingsSingleton ***v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *pvData; // [rsp+60h] [rbp+20h] BYREF
  SystemSettings::Taskbar::TaskbarSettingsSingleton **p_pvData; // [rsp+78h] [rbp+38h] BYREF

  pvData = a1;
  v3 = a3;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  if ( !a2 )
  {
    SendMessageW(hWnd, 0x5CAu, 2uLL, v3);
    return 0LL;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    SendMessageW(hWnd, 0x5CAu, 4uLL, v3);
    LODWORD(pvData) = 5;
    p_pvData = &pvData;
    p_p_pvData = (unsigned int **)&p_pvData;
    goto LABEL_31;
  }
  v10 = v9 - 3;
  if ( !v10 )
  {
    LODWORD(pvData) = v3;
    v14 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MMTaskbarEnabled",
            4u,
            &pvData,
            4u);
    if ( v14 < 0 )
    {
      v15 = 104LL;
      goto LABEL_27;
    }
    LODWORD(p_pvData) = 0;
LABEL_29:
    v20 = &p_pvData;
    p_p_pvData = (unsigned int **)&v20;
LABEL_31:
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
      p_p_pvData,
      v17);
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    LODWORD(pvData) = v3;
    v16 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"TaskbarSmallIcons",
            4u,
            &pvData,
            4u);
    if ( v16 )
    {
      v18 = 114LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v18,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v16);
    }
    LODWORD(p_pvData) = 1;
    goto LABEL_29;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
    if ( v14 < 0 )
    {
      v15 = 125LL;
      goto LABEL_27;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803AAFD0 + 32LL))(
            qword_1803AAFD0,
            (unsigned int)v3);
    if ( v14 < 0 )
    {
      v15 = 126LL;
      goto LABEL_27;
    }
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    LODWORD(pvData) = v3;
    v16 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
            L"ShoulderTap",
            4u,
            &pvData,
            4u);
    if ( v16 )
    {
      v18 = 133LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v18,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v16);
    }
    LODWORD(p_pvData) = 4;
    goto LABEL_29;
  }
  if ( v13 == 1 )
  {
    v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
    if ( v14 < 0 )
    {
      v15 = 142LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803AAFD0 + 48LL))(
            qword_1803AAFD0,
            (unsigned int)v3);
    if ( v14 < 0 )
    {
      v15 = 143LL;
      goto LABEL_27;
    }
  }
  return 0LL;
}
