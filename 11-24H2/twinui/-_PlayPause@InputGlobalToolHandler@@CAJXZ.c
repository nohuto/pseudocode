/*
 * XREFs of ?_PlayPause@InputGlobalToolHandler@@CAJXZ @ 0x1802486D4
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802468A8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x1800975FC (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?_InitializeDataSource@InputGlobalToolHandler@@CAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x180248508 (-_InitializeDataSource@InputGlobalToolHandler@@CAJPEAPEAUIMediaPlaybackDataSource@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 InputGlobalToolHandler::_PlayPause(void)
{
  int IsMediaPlaying; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v5; // [rsp+30h] [rbp+8h] BYREF
  struct IMediaPlaybackDataSource *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  IsMediaPlaying = InputGlobalToolHandler::_InitializeDataSource(&v6);
  v1 = IsMediaPlaying;
  if ( IsMediaPlaying >= 0 )
  {
    v5 = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying(&v5);
    v1 = IsMediaPlaying;
    if ( IsMediaPlaying >= 0 )
    {
      if ( !v5
        || (IsMediaPlaying = (*(__int64 (__fastcall **)(struct IMediaPlaybackDataSource *, __int64))(*(_QWORD *)v6 + 32LL))(
                               v6,
                               10LL),
            v1 = IsMediaPlaying,
            IsMediaPlaying >= 0) )
      {
        v1 = 0;
        goto LABEL_10;
      }
      v2 = 336LL;
    }
    else
    {
      v2 = 333LL;
    }
  }
  else
  {
    v2 = 330LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v2,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)IsMediaPlaying);
LABEL_10:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v6);
  return v1;
}
