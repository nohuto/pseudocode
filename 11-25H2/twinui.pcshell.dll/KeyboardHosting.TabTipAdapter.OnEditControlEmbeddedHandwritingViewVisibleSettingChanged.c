/*
 * XREFs of ?OnEditControlEmbeddedHandwritingViewVisibleSettingChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlEmbeddedHandwritingViewVisibleSettingChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?HandleEditControlEmbeddedHandwritingViewVisibleSettingChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJEPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlEmbeddedHandwritingViewVisibleSettingChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlEmbeddedHandwritingViewVisibleSettingChangedEventArgs *a3)
{
  __int64 v3; // rax
  int v5; // ebx
  __int64 v6; // rdx
  KeyboardHosting::TabTipAdapterPolicy *v8; // rcx
  __int64 (__fastcall *v9)(KeyboardHosting::TabTipAdapterPolicy *, char, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *); // rax
  __int64 (__fastcall *v10)(KeyboardHosting::TabTipAdapterPolicy *, char, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *); // rdx
  int v11; // eax
  unsigned int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v14; // [rsp+50h] [rbp+18h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a3;
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlEmbeddedHandwritingViewVisibleSettingChangedEventArgs *, unsigned __int8 *))(v3 + 48))(
         a3,
         &v14);
  if ( v5 < 0 )
  {
    v6 = 1228LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v15 = 0;
  v10 = KeyboardHosting::TabTipAdapterPolicy::HandleEditControlEmbeddedHandwritingViewVisibleSettingChanged;
  v8 = (KeyboardHosting::TabTipAdapterPolicy *)*((_QWORD *)this + 15);
  v9 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, char, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *))(*(_QWORD *)v8 + 152LL);
  LOBYTE(v10) = v14;
  if ( v9 == KeyboardHosting::TabTipAdapterPolicy::HandleEditControlEmbeddedHandwritingViewVisibleSettingChanged )
  {
    v11 = KeyboardHosting::TabTipAdapterPolicy::HandleEditControlEmbeddedHandwritingViewVisibleSettingChanged(
            v8,
            v14,
            (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v15);
  }
  else
  {
    v11 = v9(v8, (char)v10, (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v15);
  }
  v5 = v11;
  if ( v11 < 0 )
  {
    v6 = 1231LL;
    goto LABEL_3;
  }
  if ( v15 == 2 )
  {
    IhmNotification::SendKeyboardSetVisible(0, 0, 0, 0);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v12 = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)this, 7u);
      v5 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, v12, 7, 0);
      if ( v5 < 0 )
      {
        v6 = 1240LL;
        goto LABEL_3;
      }
    }
    else
    {
      v5 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, *((_DWORD *)this + 234), 0, 0);
      if ( v5 < 0 )
      {
        v6 = 1244LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
