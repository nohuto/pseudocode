/*
 * XREFs of ?UnboostShellPriority@UwpWindowEventDispatcher@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellForegroundBoosted@_N@ViewManagerInteropTraceLogging@@SAX$$QEA_N@Z
 *     ??$ShellPriorityChanged@AEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K@Z
 */

void __fastcall UwpWindowEventDispatcher::UnboostShellPriority(UwpWindowEventDispatcher *this)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 v3; // rax
  HANDLE CurrentProcess; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 472);
  AcquireSRWLockExclusive((PSRWLOCK)this + 59);
  v3 = *((_QWORD *)this + 61);
  if ( v3 )
  {
    *((_QWORD *)this + 61) = v3 - 1;
    ViewManagerInteropTraceLogging::ShellPriorityChanged<unsigned __int64 &>((int *)this + 122);
    if ( !*((_QWORD *)this + 61) )
    {
      CurrentProcess = GetCurrentProcess();
      ShellForegroundBoostProcess((__int64)CurrentProcess, 0LL);
      v5 = 0;
      ViewManagerInteropTraceLogging::ShellForegroundBoosted<bool>(&v5);
    }
  }
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
