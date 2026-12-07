/*
 * XREFs of ?SetCommitHandle@CWindowList@@QEAAJPEAX@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?SetCompSyncHandle@CTabSwitch@@UEAAXPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SynchronizedCommit@CCompositor@@QEAAJPEAX@Z
 */

__int64 __fastcall CWindowList::SetCommitHandle(CWindowList *this, void *a2)
{
  void **v4; // rdi
  int v5; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  const char *v8; // r9
  unsigned int LastError; // ebx
  HANDLE v11; // rbx
  HANDLE v12; // rax
  const char *v13; // r9
  HANDLE TargetHandle[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (void **)((char *)this + 648);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl) )
  {
    if ( (char *)*v4 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v5 = CCompositor::SynchronizedCommit(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), *v4);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2430LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v5);
      }
      *((_BYTE *)this + 699) = 0;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v4,
        0LL);
    }
    TargetHandle[0] = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      TargetHandle,
      0LL);
    CurrentProcess = GetCurrentProcess();
    v7 = GetCurrentProcess();
    if ( !DuplicateHandle(v7, a2, CurrentProcess, TargetHandle, 0, 0, 2u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x98C,
                    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                    v8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TargetHandle);
      return LastError;
    }
    if ( v4 != TargetHandle )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v4,
        TargetHandle[0]);
      TargetHandle[0] = 0LL;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TargetHandle);
    return 0LL;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v4,
    0LL);
  v11 = GetCurrentProcess();
  v12 = GetCurrentProcess();
  if ( DuplicateHandle(v12, a2, v11, v4, 0, 0, 2u) )
  {
    return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x991,
           (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
           v13);
}
