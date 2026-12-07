/*
 * XREFs of ?OnVisibilityChanged@CControlCenterExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewDestroyed@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$com_weak_query@PEAVCControlCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCControlCenterExperienceManager@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaisePropertyChangedEvent@CControlCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator2@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@AEBUhstring@param@3@@Z
 *     ?SetWindowRegion@CControlCenterExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b959cc7d3c94daadbba7e8631760d391_____lambda_b959cc7d3c94daadbba7e8631760d391___
 */

// Hidden C++ exception states: #wind=3
void __fastcall CControlCenterExperienceManager::OnVisibilityChanged(HSTRING *this, const unsigned __int16 *a2)
{
  unsigned __int8 v3; // r15
  int v4; // eax
  int v5; // eax
  __int64 *v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // r14d
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  int v12; // r14d
  const unsigned __int16 *StringRawBuffer; // rax
  const char *v14; // r9
  HSTRING *v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HSTRING *v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+10h]
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h]

  if ( *((_DWORD *)this + 40) == 2 )
  {
    v3 = 1;
    v4 = CControlCenterExperienceManager::SetWindowRegion((CControlCenterExperienceManager *)this);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1472LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else
  {
    v3 = 0;
  }
  v5 = CControlCenterExperienceManager::RaisePropertyChangedEvent((CControlCenterExperienceManager *)this, a2, v3);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1476LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  v19 = 0LL;
  v18 = this;
  v6 = wil::com_weak_query<CControlCenterExperienceManager *>(&v20, (__int64 *)&v18);
  v21 = *v6;
  v7 = v21;
  *v6 = 0LL;
  v19 = v7;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v15 = this;
  v16[0] = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = *((_DWORD *)this + 117);
  v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b959cc7d3c94daadbba7e8631760d391_____lambda_b959cc7d3c94daadbba7e8631760d391___(
         (volatile signed __int32 **)&v18,
         &v15);
  v10 = (__int64)*v9;
  *v9 = 0LL;
  v11 = (volatile signed __int32 *)v18;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
  }
  v12 = SHTaskPoolQueueTask(3LL, 2LL, v8, 0LL, v10, 0LL);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v16);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1493LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  v18 = 0LL;
  if ( winrt::Windows::Foundation::operator!=(
         (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 88,
         (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v18) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this[95], 0LL);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v15, StringRawBuffer);
    try
    {
      LODWORD(v18) = v3 ^ 1;
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator2<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibility(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 88,
        (unsigned int *)&v18,
        &v15);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5E3,
        (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        v14);
      v7 = v21;
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
