/*
 * XREFs of _lambda_d720a0e965e97bc13d3691aec17d970e_::operator()
 * Callers:
 *     ?Register@ShellServiceObserver@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall lambda_d720a0e965e97bc13d3691aec17d970e_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( **(_DWORD **)a1 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 56LL) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        47LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  if ( **(_DWORD **)(a1 + 16) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 56LL) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        52LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  if ( **(_DWORD **)(a1 + 24) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 64LL) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL));
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        57LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
        (const char *)(unsigned int)v4);
    }
  }
}
