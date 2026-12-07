/*
 * XREFs of ?_NextPrevious@InputGlobalToolHandler@@CAJH@Z
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_InitializeDataSource@InputGlobalToolHandler@@CAJPEAPEAUIMediaPlaybackDataSource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::_NextPrevious(int a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(struct IMediaPlaybackDataSource *, __int64); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IMediaPlaybackDataSource *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = InputGlobalToolHandler::_InitializeDataSource(&v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(struct IMediaPlaybackDataSource *, __int64))(*(_QWORD *)v8 + 32LL);
    if ( a1 <= 0 )
    {
      v2 = v5(v8, 7LL);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 316LL;
        goto LABEL_6;
      }
    }
    else
    {
      v2 = v5(v8, 6LL);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 312LL;
        goto LABEL_6;
      }
    }
    v3 = 0;
    goto LABEL_10;
  }
  v4 = 308LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v2);
LABEL_10:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v8);
  return v3;
}
