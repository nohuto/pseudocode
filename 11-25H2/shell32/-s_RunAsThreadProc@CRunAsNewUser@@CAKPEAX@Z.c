/*
 * XREFs of ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x180247BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z @ 0x1802479F4 (-s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z.c)
 *     ?s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z @ 0x180247D38 (-s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x180247E1C (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 */

__int64 __fastcall CRunAsNewUser::s_RunAsThreadProc(LPVOID a1)
{
  __int64 CurrentThreadId; // rdi
  int Error; // ebx
  HANDLE EventW; // r14
  unsigned int v5; // r8d
  HANDLE hObject; // [rsp+28h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-51h] BYREF
  DWORD cbAuthBuffer[4]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 v10[56]; // [rsp+48h] [rbp-39h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  Error = StringCchPrintfW(
            (unsigned __int16 *)a1,
            56LL,
            L"Local\\{e32f11df-da80-4dbe-be1b-0ad139818de5}.%08x",
            CurrentThreadId);
  if ( Error >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, (LPCWSTR)a1);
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
        Error = CRunAsNewUser::s_ShareMemory(v10, a1, v5, &hObject);
        if ( Error >= 0 )
        {
          do
          {
            pv = 0LL;
            cbAuthBuffer[0] = 0;
            Error = CRunAsNewUser::s_PromptForCreds(Error, (const unsigned __int16 *)a1 + 56, &pv, cbAuthBuffer);
            if ( Error >= 0 )
            {
              Error = CRunAsNewUser::s_ShellExecuteWithCreds(EventW, v10, pv, cbAuthBuffer[0]);
              memset(pv, 0, cbAuthBuffer[0]);
              CoTaskMemFree(pv);
              if ( Error >= 0 )
                break;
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
  operator delete(a1, (const struct std::nothrow_t *)0xC80);
  return (unsigned int)Error;
}
