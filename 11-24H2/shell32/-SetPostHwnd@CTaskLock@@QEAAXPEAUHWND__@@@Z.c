/*
 * XREFs of ?SetPostHwnd@CTaskLock@@QEAAXPEAUHWND__@@@Z @ 0x1805788B0
 * Callers:
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x180578364 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskLock::SetPostHwnd(CTaskLock *this, HWND a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_QWORD *)this + 12) = a2;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
