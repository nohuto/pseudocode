/*
 * XREFs of ?OnForegroundChanged@TouchKeyboardExperienceManager@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?HandleForegroundChangeEvent@TouchKeyboardExperienceManager@@CAXQEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HandleForegroundChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJ_KPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall TouchKeyboardExperienceManager::OnForegroundChanged(
        TouchKeyboardExperienceManager *this,
        CallerIdentity *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rcx
  KeyboardHosting::TabTipAdapterPolicy *v5; // rcx
  __int64 (__fastcall *v6)(KeyboardHosting::TabTipAdapterPolicy *, CallerIdentity *, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *, const char *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TouchKeyboardExperienceManager *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v4 = *((_QWORD *)TouchKeyboardExperienceManager::s_currentTouchKeyboardExperienceManager + 72);
  if ( v4 )
  {
    LODWORD(v10) = 0;
    v5 = *(KeyboardHosting::TabTipAdapterPolicy **)(v4 + 128);
    v6 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, CallerIdentity *, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *, const char *))(*(_QWORD *)v5 + 144LL);
    if ( v6 == KeyboardHosting::TabTipAdapterPolicy::HandleForegroundChanged )
    {
      v7 = KeyboardHosting::TabTipAdapterPolicy::HandleForegroundChanged(
             v5,
             a2,
             (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v10,
             a4);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(KeyboardHosting::TabTipAdapterPolicy *, CallerIdentity *, TouchKeyboardExperienceManager **))v6)(
             v5,
             a2,
             &v10);
    }
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4651LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6456LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)v8);
    }
  }
}
