/*
 * XREFs of ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?OnButtomEdgeCandidateWindowAlignmentChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerBottomEdgeCandidateWindowAlignmentChangedEventArgs@45678@@Z
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 *     ?OnEyeControlStateChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnFramePositionAndSizeUpdateCompleted@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?SetWorkAreaRect@TabTipAdapter@KeyboardHosting@@QEAAJPEBUtagRECT@@@Z
 *     _lambda_9dede57ecc654b5ffd0e5ef1fadb687a_::operator()
 *     _lambda_f1f6d84ea38e72df7a2763ab08d53b20_::operator()
 *     _lambda_f4d9993127ecb2bfa960e43a66893c59_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetShellState@TabTipAdapterPolicy@KeyboardHosting@@UEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE1PEAW4CoreKeyboardModality@45678@PEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@8@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RequestPositionAndSizeUpdate@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 Ptr; // rcx
  __int64 (__fastcall *v4)(__int64, __int64, char *, char *, int *, struct Windows::Foundation::Rect *); // rax
  int ShellState; // eax
  int v6; // edi
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]
  char v15; // [rsp+90h] [rbp+28h] BYREF
  char v16; // [rsp+98h] [rbp+30h] BYREF
  int v17; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+40h] BYREF

  v2 = this + 109;
  AcquireSRWLockExclusive(this + 109);
  v13[1] = (__int64)v2;
  TouchKeyboardExperienceTelemetryLogger::RequestPositionAndSizeUpdate();
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0LL;
  Ptr = (__int64)this[15].Ptr;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, char *, char *, int *, struct Windows::Foundation::Rect *))(*(_QWORD *)Ptr + 168LL);
  if ( v4 == KeyboardHosting::TabTipAdapterPolicy::GetShellState )
  {
    ShellState = KeyboardHosting::TabTipAdapterPolicy::GetShellState(
                   Ptr,
                   11LL,
                   &v16,
                   &v15,
                   &v17,
                   (struct Windows::Foundation::Rect *)&v18);
  }
  else
  {
    ShellState = v4(Ptr, 11LL, &v16, &v15, &v17, (struct Windows::Foundation::Rect *)&v18);
  }
  v6 = ShellState;
  if ( ShellState < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3981LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)ShellState);
    v10 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_17;
  }
  v13[0] = v18;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  }
  v13[2] = (__int64)v13;
  v7 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP((KeyboardHosting::TabTipAdapter *)this);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3963LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v13[0]
    && (v8 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[4].Ptr + 600LL))(this[4].Ptr), v6 = v8, v8 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3966LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3983LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6);
    v9 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
LABEL_17:
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return (unsigned int)v6;
  }
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return 0LL;
}
