/*
 * XREFs of ?AsyncProcessTerminatedNotifications@CProcess@@IEAAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1550c94524242620b0bb27e2e38687d1__void_::_Do_call
 * Callees:
 *     ??$ForEachSession@UIAudioSessionInfo@@@CProcess@@IEAAJ$$QEAV?$function@$$A6AXPEAUIAudioSessionInfo@@PEA_N@Z@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProcess::AsyncProcessTerminatedNotifications(CProcess *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // eax
  _QWORD *v6; // rdx
  _QWORD v7[7]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v8; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v7[0] = off_180053FA0;
  v7[1] = this;
  v8 = v7;
  v5 = CProcess::ForEachSession<IAudioSessionInfo>((__int64)this, (__int64)v7, v3, v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3668LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v8 )
  {
    v6 = v7;
    LOBYTE(v6) = v8 != v7;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v6);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
