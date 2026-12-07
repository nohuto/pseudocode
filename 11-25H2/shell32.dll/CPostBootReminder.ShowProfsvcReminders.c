/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ
 * Callers:
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPostBootReminder::ShowProfsvcReminders(CPostBootReminder *this, __int64 a2, __int64 a3)
{
  int TempProfileWarningDialogOwnerWindow; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProfsvcPostBootReminder_ReminderThread_Start,
      a3,
      1u,
      &v9);
  }
  v9.Ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (HWND *)&v9,
    0LL);
  TempProfileWarningDialogOwnerWindow = CreateTempProfileWarningDialogOwnerWindow((HWND *)&v9);
  v4 = TempProfileWarningDialogOwnerWindow;
  if ( TempProfileWarningDialogOwnerWindow < 0 )
  {
    v5 = 278LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)TempProfileWarningDialogOwnerWindow);
    goto LABEL_11;
  }
  TempProfileWarningDialogOwnerWindow = ShowTempProfileWarningDialogAndWait(v9.Ptr);
  v4 = TempProfileWarningDialogOwnerWindow;
  if ( TempProfileWarningDialogOwnerWindow < 0 )
  {
    v5 = 281LL;
    goto LABEL_7;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_ProfsvcPostBootReminder_ReminderThread_Stop, v7, 1u, &v10);
  }
  v4 = 0;
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>((HWND *)&v9);
  return v4;
}
