/*
 * XREFs of ?BoostShellPriority@WindowEventDispatcher@@UEAAXW4BoostOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellForegroundBoosted@_N@ViewManagerInteropTraceLogging@@SAX$$QEA_N@Z
 *     ??$ShellPriorityChanged@AEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall WindowEventDispatcher::BoostShellPriority(__int64 a1, int a2)
{
  HANDLE CurrentProcess; // rax
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)(a1 + 456));
  if ( !a2 && ++*(_QWORD *)(a1 + 472) == 1LL )
  {
    CurrentProcess = GetCurrentProcess();
    ShellForegroundBoostProcess((__int64)CurrentProcess, 1LL);
    v6 = 1;
    ViewManagerInteropTraceLogging::ShellForegroundBoosted<bool>(&v6);
  }
  ViewManagerInteropTraceLogging::ShellPriorityChanged<unsigned __int64 &>((int *)(a1 + 472));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
}
