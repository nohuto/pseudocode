/*
 * XREFs of ?SetPostHwnd@CTaskLock@@QEAAXPEAUHWND__@@@Z @ 0x180588E70
 * Callers:
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x180588924 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskLock::SetPostHwnd(CTaskLock *this, HWND a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_QWORD *)this + 12) = a2;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
