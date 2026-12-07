/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 *     ?OnInputAppPropertyChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 *     ?RefreshRegKeyHandle@StartupRegKeyNotification@@QEAAXXZ
 *     _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::operator()
 *     GetColorFromColorString
 *     KeyboardHosting::_anonymous_namespace_::GetColorFromColorString
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find(char *a1, _WORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int16 v7; // di
  char *v8; // rsi
  char *i; // r8
  char *v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // r10
  _WORD *j; // rdx

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v5 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    a1 = *(char **)a1;
  }
  if ( v4 > v5 )
  {
    return -1LL;
  }
  v6 = v5 - v4;
  if ( a3 > v6 )
  {
    return -1LL;
  }
  if ( v4 )
  {
    v7 = *a2;
    v8 = &a1[2 * v6 + 2];
    for ( i = &a1[2 * a3]; ; i = v12 + 2 )
    {
      v10 = i;
      v11 = v8 - i;
      v12 = 0LL;
      v13 = v11 >> 1;
      if ( v13 )
      {
        while ( *(_WORD *)v10 != v7 )
        {
          if ( v13 == 1 )
          {
            goto LABEL_12;
          }
          --v13;
          v10 += 2;
        }
        v12 = v10;
      }
LABEL_12:
      if ( !v12 )
      {
        break;
      }
      v14 = v4;
      for ( j = a2; ; ++j )
      {
        if ( !v14 )
        {
          return (v12 - a1) >> 1;
        }
        if ( *(_WORD *)((char *)j + v12 - (char *)a2) != *j )
        {
          break;
        }
        --v14;
      }
    }
    return -1LL;
  }
  return a3;
}
