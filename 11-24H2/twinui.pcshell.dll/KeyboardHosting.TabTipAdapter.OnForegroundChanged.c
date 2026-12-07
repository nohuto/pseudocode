/*
 * XREFs of ?OnForegroundChanged@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?OnForegroundChanged@TouchKeyboardExperienceManager2@@EEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?HandleForegroundChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJ_KPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnForegroundChanged(
        KeyboardHosting::TabTipAdapter *this,
        CallerIdentity *a2,
        __int64 a3,
        const char *a4)
{
  KeyboardHosting::TabTipAdapterPolicy *v4; // rcx
  __int64 (__fastcall *v5)(KeyboardHosting::TabTipAdapterPolicy *, CallerIdentity *, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *, const char *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  v4 = (KeyboardHosting::TabTipAdapterPolicy *)*((_QWORD *)this + 16);
  v5 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, CallerIdentity *, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *, const char *))(*(_QWORD *)v4 + 144LL);
  if ( v5 == KeyboardHosting::TabTipAdapterPolicy::HandleForegroundChanged )
  {
    v6 = KeyboardHosting::TabTipAdapterPolicy::HandleForegroundChanged(
           v4,
           a2,
           (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v10,
           a4);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(KeyboardHosting::TabTipAdapterPolicy *, CallerIdentity *, int *))v5)(v4, a2, &v10);
  }
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4651LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
