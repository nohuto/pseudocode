/*
 * XREFs of _WindowManagerBridge::RuntimeClassInitialize_::_1_::catch$6
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall WindowManagerBridge::RuntimeClassInitialize_::_1_::catch_6(wil *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  void *v5; // rdx
  CCriticalFailureHandler *v6; // rcx
  const char *v7; // r9
  char v8; // al

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(v4 + 288) = v3;
  wil::details::SetEvent(*(wil::details **)(v4 + 264), v5);
  v7 = (const char *)*(unsigned int *)(v4 + 288);
  *(_DWORD *)(a2 + 48) = (_DWORD)v7;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v6, (int *)(a2 + 48));
    CRVPrivate::cfhImmersiveShellStartup = 1;
    v7 = (const char *)*(unsigned int *)(a2 + 48);
  }
  if ( (int)v7 >= 0 )
  {
    goto LABEL_9;
  }
  if ( (_DWORD)v7 != -2147024882 && (_DWORD)v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      (int *)(a2 + 48),
      L"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
      72);
    v7 = (const char *)*(unsigned int *)(a2 + 48);
  }
  if ( (int)v7 >= 0 )
  {
LABEL_9:
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
  {
    return 1LL;
  }
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 120),
      72LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
      v7);
  }
  return 0LL;
}
