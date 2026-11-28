/*
 * XREFs of ?_InitializeDataSource@InputGlobalToolHandler@@CAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x180247608
 * Callers:
 *     ?_NextPrevious@InputGlobalToolHandler@@CAJH@Z @ 0x180247738 (-_NextPrevious@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_PlayPause@InputGlobalToolHandler@@CAJXZ @ 0x1802477D4 (-_PlayPause@InputGlobalToolHandler@@CAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall InputGlobalToolHandler::_InitializeDataSource(struct IMediaPlaybackDataSource **a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rax
  int v7; // eax
  struct IMediaPlaybackDataSource *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IMediaPlaybackDataSource *v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  v2 = CoCreateInstance(
         &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
         0LL,
         4u,
         &GUID_3b6a7908_ce07_4ba9_878c_6e4a15db5e5b,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v12 = 0LL;
    v4 = *(_QWORD *)ppv;
    v12 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 **))(v4 + 32))(ppv, &v12);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v6 = *v12;
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, struct IMediaPlaybackDataSource **))(v6 + 88))(v12, &v11);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v8 = v11;
        v11 = 0LL;
        *a1 = v8;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v11);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v12);
        v3 = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v7);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v5);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_9:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppv);
  return v3;
}
