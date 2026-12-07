/*
 * XREFs of ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z
 *     ?s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRunAsNewUser::s_RunAsThreadProc(LPVOID lpThreadParameter)
{
  __int64 CurrentThreadId; // rdi
  int Error; // ebx
  HANDLE EventW; // r14
  __int64 v5; // r8
  HANDLE hObject; // [rsp+28h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-51h] BYREF
  DWORD cbAuthBuffer[4]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 v10[56]; // [rsp+48h] [rbp-39h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  Error = StringCchPrintfW(
            (unsigned __int16 *)lpThreadParameter,
            56LL,
            L"Local\\{e32f11df-da80-4dbe-be1b-0ad139818de5}.%08x",
            CurrentThreadId);
  if ( Error >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, (LPCWSTR)lpThreadParameter);
    if ( EventW )
    {
      Error = StringCchPrintfW(
                v10,
                56LL,
                L"Local\\{4ddb9f3f-700c-4bd6-9fc0-eaf85c01d25b}.%08x",
                (unsigned int)CurrentThreadId);
      if ( Error >= 0 )
      {
        hObject = 0LL;
        Error = CRunAsNewUser::s_ShareMemory(v10, lpThreadParameter, v5, &hObject);
        if ( Error >= 0 )
        {
          do
          {
            pv = 0LL;
            cbAuthBuffer[0] = 0;
            Error = CRunAsNewUser::s_PromptForCreds(
                      Error,
                      (const unsigned __int16 *)lpThreadParameter + 56,
                      &pv,
                      cbAuthBuffer);
            if ( Error >= 0 )
            {
              Error = CRunAsNewUser::s_ShellExecuteWithCreds(EventW, v10, pv, cbAuthBuffer[0]);
              memset(pv, 0, cbAuthBuffer[0]);
              CoTaskMemFree(pv);
              if ( Error >= 0 )
              {
                break;
              }
            }
          }
          while ( Error != -2147023673 );
          CloseHandle(hObject);
        }
      }
      CloseHandle(EventW);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  operator delete(lpThreadParameter, (const struct std::nothrow_t *)0xC80);
  return (unsigned int)Error;
}
