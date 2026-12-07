/*
 * XREFs of ?BoostShellPriority@UwpWindowEventDispatcher@@UEAAXW4BoostOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellForegroundBoosted@_N@ViewManagerInteropTraceLogging@@SAX$$QEA_N@Z
 *     ??$ShellPriorityChanged@AEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K@Z
 */

void __fastcall UwpWindowEventDispatcher::BoostShellPriority(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  HANDLE CurrentProcess; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 472);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 472));
  if ( !a2 && ++*(_QWORD *)(a1 + 488) == 1LL )
  {
    CurrentProcess = GetCurrentProcess();
    ShellForegroundBoostProcess((__int64)CurrentProcess, 1LL);
    v6 = 1;
    ViewManagerInteropTraceLogging::ShellForegroundBoosted<bool>(&v6);
  }
  ViewManagerInteropTraceLogging::ShellPriorityChanged<unsigned __int64 &>((int *)(a1 + 488));
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
