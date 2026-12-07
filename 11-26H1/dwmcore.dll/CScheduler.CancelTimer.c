/*
 * XREFs of ?CancelTimer@CScheduler@@IEAAXXZ
 * Callers:
 *     ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ModuleFailFastForHRESULT
 */

void __fastcall CScheduler::CancelTimer(HANDLE *this)
{
  int LastError; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(this + 1);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 1));
  if ( !CancelWaitableTimer(this[6]) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    if ( LastError >= 0 )
    {
      LastError = -2003304445;
    }
    ModuleFailFastForHRESULT(LastError, retaddr);
  }
  *((_DWORD *)this + 14) = -1;
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v4);
}
