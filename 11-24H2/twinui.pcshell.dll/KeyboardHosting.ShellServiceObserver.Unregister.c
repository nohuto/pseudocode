/*
 * XREFs of ?Unregister@ShellServiceObserver@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ??1ShellServiceObserver@KeyboardHosting@@EEAA@XZ
 *     ?UnsubscribeFromServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::ShellServiceObserver::Unregister(KeyboardHosting::ShellServiceObserver *this)
{
  __int64 *v2; // rbp
  __int64 v3; // rcx
  _DWORD *v4; // r14
  _DWORD *v5; // r15
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  _DWORD *v9; // rax
  const char *v10; // r9
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 56);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( *((_DWORD *)this + 20) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          79LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
          (const char *)(unsigned int)v6);
      }
    }
    v4 = (_DWORD *)((char *)this + 80);
    v5 = (_DWORD *)((char *)this + 84);
    if ( *((_DWORD *)this + 21) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v2 + 32LL))(*v2);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          84LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
          (const char *)(unsigned int)v7);
      }
    }
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 80);
    v5 = (_DWORD *)((char *)this + 84);
  }
  v8 = *((_QWORD *)this + 8);
  if ( v8 )
  {
    v9 = (_DWORD *)((char *)this + 88);
    if ( *((_DWORD *)this + 22) )
    {
      v10 = (const char *)(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      v9 = (_DWORD *)((char *)this + 88);
      if ( (int)v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          90LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
          v10);
        v9 = (_DWORD *)((char *)this + 88);
      }
    }
  }
  else
  {
    v9 = (_DWORD *)((char *)this + 88);
  }
  *v4 = 0;
  *v5 = 0;
  *v9 = 0;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v2);
  v11 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
