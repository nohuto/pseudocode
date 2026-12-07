/*
 * XREFs of ?OnEditControlLineTypeChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlLineTypeChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleEditControlLineTypeChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlLineTypeChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlLineTypeChangedEventArgs *a3)
{
  __int64 v3; // rax
  unsigned int *v4; // rsi
  int v6; // ebx
  KeyboardHosting::TabTipAdapterPolicy *v7; // rcx
  __int64 (__fastcall *v8)(KeyboardHosting::TabTipAdapterPolicy *, int, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *); // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a3;
  v4 = (unsigned int *)((char *)this + 160);
  v14 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlLineTypeChangedEventArgs *, char *))(v3 + 48))(
         a3,
         (char *)this + 160);
  if ( v6 < 0 )
  {
    v12 = 1300LL;
  }
  else
  {
    v7 = (KeyboardHosting::TabTipAdapterPolicy *)*((_QWORD *)this + 15);
    v8 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, int, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *))(*(_QWORD *)v7 + 80LL);
    v9 = *v4;
    if ( v8 == KeyboardHosting::TabTipAdapterPolicy::HandleEditControlLineTypeChanged )
    {
      v10 = KeyboardHosting::TabTipAdapterPolicy::HandleEditControlLineTypeChanged(
              v7,
              v9,
              (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v14);
    }
    else
    {
      v10 = v8(v7, v9, (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v14);
    }
    v6 = v10;
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    v12 = 1301LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
