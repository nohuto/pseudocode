/*
 * XREFs of ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z @ 0x18016E144
 * Callers:
 *     _lambda_facf9a781226eee13b6abc61a33a429b_::operator() @ 0x18015755C (_lambda_facf9a781226eee13b6abc61a33a429b_--operator().c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x18016BF50 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 *     std::_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call @ 0x18016EBC0 (std--_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt--Wind_ea_18016EBC0.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180119E98 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z @ 0x18011AE18 (--8winrt@@YA_NAEBUhstring@0@0@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180156964 (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180164340 (-InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z.c)
 *     ?InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA?AUhstring@winrt@@XZ @ 0x1801643CC (-InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@.c)
 *     ?InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x180164424 (-InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@Sys_ea_180164424.c)
 *     ?IsInstallationInProgress@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180165350 (-IsInstallationInProgress@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX.c)
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x18016D174 (-SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhst.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::UpdateInstallationState(
        RTL_SRWLOCK *a1,
        int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  const unsigned __int16 *v8; // rdx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  winrt::impl **v14; // rax
  RTL_SRWLOCK *v15; // rax
  bool v16; // bl
  winrt::impl **v17; // rax
  winrt::impl *v18; // [rsp+40h] [rbp+20h] BYREF
  RTL_SRWLOCK v19; // [rsp+48h] [rbp+28h] BYREF

  v18 = 0LL;
  if ( a2 <= 7 )
  {
    if ( a2 != 7 )
    {
      if ( a2 )
      {
        v3 = a2 - 1;
        if ( v3 )
        {
          v4 = v3 - 1;
          if ( v4 )
          {
            v5 = v4 - 1;
            if ( v5 )
            {
              v6 = v5 - 1;
              if ( v6 )
              {
                v7 = v6 - 1;
                if ( v7 )
                {
                  if ( v7 != 1 )
                    goto LABEL_28;
                  v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_Completed";
                }
                else
                {
                  v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_Installing";
                }
              }
              else
              {
                v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_RestoringData";
              }
            }
            else
            {
              v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_Downloading";
            }
          }
          else
          {
            v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_AcquiringLicense";
          }
        }
        else
        {
          v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_Starting";
        }
      }
      else
      {
        v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_Pending";
      }
      goto LABEL_27;
    }
LABEL_25:
    winrt::hstring::operator=(
      (winrt::hstring *)&v18,
      L"SystemSettings_Personalize_LockScreenWidgets_Description_Canceled");
    SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(a1, 1);
    SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(a1, 0);
    v14 = (winrt::impl **)winrt::hstring::hstring(
                            (winrt::hstring *)&v19,
                            L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationFailed");
    SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(a1, v14);
    goto LABEL_28;
  }
  v9 = a2 - 8;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      winrt::hstring::operator=(
        (winrt::hstring *)&v18,
        L"SystemSettings_Personalize_LockScreenWidgets_Description_Error");
      SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(a1, 1);
      goto LABEL_25;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
            goto LABEL_28;
          v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_ReadyToDownload";
          goto LABEL_27;
        }
      }
    }
  }
  v8 = L"SystemSettings_Personalize_LockScreenWidgets_Description_Paused";
LABEL_27:
  winrt::hstring::operator=((winrt::hstring *)&v18, v8);
LABEL_28:
  v15 = SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationStateResourceName(
          (__int64)a1,
          &v19);
  v16 = winrt::operator==((__int64)v15, (__int64 *)&v18);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
  if ( !v16 )
  {
    v17 = (winrt::impl **)winrt::hstring::hstring((winrt::hstring *)&v19, &v18);
    SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationStateResourceName(a1, v17);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
}
