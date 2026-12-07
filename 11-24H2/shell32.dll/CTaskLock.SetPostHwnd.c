/*
 * XREFs of ?SetPostHwnd@CTaskLock@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CTaskLock::SetPostHwnd(CTaskLock *this, HWND a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_QWORD *)this + 12) = a2;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
