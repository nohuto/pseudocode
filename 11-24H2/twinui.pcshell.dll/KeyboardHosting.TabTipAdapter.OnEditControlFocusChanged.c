/*
 * XREFs of ?OnEditControlFocusChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlFocusChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateInputAppOnFirstFocus@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?HandleEditControlFocusChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJEPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlFocusChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlFocusChangedEventArgs *a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  int Focus; // edi
  __int64 v7; // rcx
  KeyboardHosting::TabTipAdapterPolicy *v8; // rcx
  __int64 (__fastcall *v9)(KeyboardHosting::TabTipAdapterPolicy *, __int64, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *); // rax
  int v10; // eax
  unsigned int v11; // ebx
  char v13; // al
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v16; // [rsp+40h] [rbp+18h] BYREF
  int v17; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a3;
  v16 = 0;
  Focus = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlFocusChangedEventArgs *, unsigned __int8 *))(v3 + 48))(
            a3,
            &v16);
  if ( Focus < 0 )
  {
    v14 = 1098LL;
    goto LABEL_14;
  }
  LOBYTE(v5) = v16;
  if ( v16 )
  {
    v13 = *((_BYTE *)this + 941);
    *((_BYTE *)this + 941) = 1;
    if ( !v13 )
    {
      Focus = KeyboardHosting::TabTipAdapter::ActivateInputAppOnFirstFocus(this);
      if ( Focus < 0 )
      {
        v14 = 1104LL;
        goto LABEL_14;
      }
    }
    LOBYTE(v5) = v16;
  }
  v7 = *((_QWORD *)this + 7);
  if ( v7 )
  {
    LOBYTE(v5) = (_BYTE)v5 != 0;
    Focus = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v5);
    if ( Focus >= 0 )
    {
      LOBYTE(v5) = v16;
      goto LABEL_4;
    }
    v14 = 1110LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)Focus);
    return (unsigned int)Focus;
  }
LABEL_4:
  v17 = 0;
  v8 = (KeyboardHosting::TabTipAdapterPolicy *)*((_QWORD *)this + 15);
  v9 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, __int64, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *))(*(_QWORD *)v8 + 56LL);
  if ( v9 == KeyboardHosting::TabTipAdapterPolicy::HandleEditControlFocusChanged )
  {
    v10 = KeyboardHosting::TabTipAdapterPolicy::HandleEditControlFocusChanged(
            v8,
            v5,
            (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v17);
  }
  else
  {
    v10 = v9(v8, v5, (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v17);
  }
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1114LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
