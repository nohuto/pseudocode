/*
 * XREFs of _CreateNamedMutex
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z
 *     SHCreateSharedMutex
 * Callees:
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z
 *     ?_InGlobalNamespace@@YAHPEBG@Z
 */

HANDLE __fastcall CreateNamedMutex(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  HANDLE v3; // rbx
  BOOL v5; // eax
  __int64 v6; // rdx
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  *(_QWORD *)&MutexAttributes.nLength = 24LL;
  *(_QWORD *)&MutexAttributes.bInheritHandle = 0LL;
  MutexAttributes.lpSecurityDescriptor = 0LL;
  v5 = _InGlobalNamespace(a3);
  if ( (int)_CreateSharedHandleACL(v5, v6, &MutexAttributes.lpSecurityDescriptor) >= 0 )
  {
    v3 = CreateMutexExW(&MutexAttributes, a3, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
  return v3;
}
