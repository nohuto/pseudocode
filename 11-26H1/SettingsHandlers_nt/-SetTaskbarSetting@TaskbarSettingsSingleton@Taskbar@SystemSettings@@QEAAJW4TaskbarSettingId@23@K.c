/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801DB89C
 * Callers:
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DA160 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DA280 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___ @ 0x1801DAD08 (Windows--Internal--ComTaskPool--QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___.c)
 *     _lambda_f538123c65f2852fce8cc86dd9a5d72d_::_lambda_f538123c65f2852fce8cc86dd9a5d72d_ @ 0x1801DAE70 (_lambda_f538123c65f2852fce8cc86dd9a5d72d_--_lambda_f538123c65f2852fce8cc86dd9a5d72d_.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x1801DB314 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DB450 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned int a3)
{
  int v5; // eax
  __int64 v6; // rdx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v7; // rcx
  unsigned int v8; // edi
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // rdx
  __int128 *v13; // rax
  __int64 v14; // rcx
  _BYTE v15[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v17; // [rsp+40h] [rbp+8h] BYREF

  v17 = a1;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v8 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v8;
  }
  v10 = a2 - 2;
  if ( v10 )
  {
    if ( v10 == 7 )
    {
      v11 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v7);
      if ( v11 < 0 )
      {
        v12 = 199LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803AAFD0 + 72LL))(qword_1803AAFD0, a3);
      if ( v11 < 0 )
      {
        v12 = 200LL;
        goto LABEL_7;
      }
    }
  }
  else
  {
    LODWORD(v17) = a3;
    v13 = (__int128 *)lambda_f538123c65f2852fce8cc86dd9a5d72d_::_lambda_f538123c65f2852fce8cc86dd9a5d72d_(
                        (__int64)v15,
                        v6,
                        &v17);
    Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___(v14, v13);
  }
  return 0LL;
}
