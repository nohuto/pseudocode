/*
 * XREFs of ?OnTabTipRegistryChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnPenInvocationSettingChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnTabTipRegistryChanged(TouchKeyboardExperienceManager2 *this)
{
  TouchKeyboardExperienceManager2 *v1; // rbx
  __int16 v2; // ax
  KeyboardHosting::TabTipAdapter *v3; // rdi
  __int64 v4; // rdx
  const char *v5; // r9
  KeyboardHosting::TextUIThemeManager *v6; // rcx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TouchKeyboardExperienceManager2 *v9; // [rsp+30h] [rbp+8h] BYREF
  __int16 v10; // [rsp+38h] [rbp+10h] BYREF
  bool v11; // [rsp+40h] [rbp+18h] BYREF

  v9 = this;
  v1 = this;
  if ( *((_QWORD *)this + 13) )
  {
    KeyboardHosting::TryReadBool(
      (bool *)&v10,
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
      L"EnableDesktopModePenAutoInvoke");
    if ( HIBYTE(v10) )
    {
      HIBYTE(v2) = HIBYTE(v10);
    }
    else
    {
      v2 = *(_WORD *)KeyboardHosting::TryReadBool(
                       &v11,
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                       L"EnableDesktopModePenAutoInvoke");
      v10 = v2;
    }
    if ( HIBYTE(v2) )
    {
      v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)v1 + 13);
      try
      {
        LOBYTE(v4) = *(_BYTE *)std::optional<bool>::value((__int64)&v10);
        KeyboardHosting::TabTipAdapter::OnPenInvocationSettingChanged(v3, v4);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x440,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          v5);
        v1 = v9;
      }
    }
  }
  v6 = (KeyboardHosting::TextUIThemeManager *)*((_QWORD *)v1 + 21);
  if ( v6 )
  {
    KeyboardHosting::TextUIThemeManager::RefreshFromRegistryAndPublish(v6, (char *)&v9);
    if ( (_BYTE)v9 )
    {
      updated = TouchKeyboardExperienceManager2::UpdateVisibileViewsBorder((TouchKeyboardExperienceManager2 *)((char *)v1 - 200));
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1098LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)updated);
      }
    }
  }
}
