/*
 * XREFs of _CreateNamedMutex @ 0x1800F8824
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800B4140 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     SHCreateSharedMutex @ 0x1800F87BC (SHCreateSharedMutex.c)
 * Callees:
 *     ?_InGlobalNamespace@@YAHPEBG@Z @ 0x1800F88A4 (-_InGlobalNamespace@@YAHPEBG@Z.c)
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x1800F88D8 (-_CreateSharedHandleACL@@YAJHKPEAPEAX@Z.c)
 */

HANDLE __fastcall CreateNamedMutex(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  HANDLE v3; // rbx
  int v5; // eax
  unsigned int v6; // edx
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  *(_QWORD *)&MutexAttributes.nLength = 24LL;
  *(_QWORD *)&MutexAttributes.bInheritHandle = 0LL;
  MutexAttributes.lpSecurityDescriptor = 0LL;
  v5 = _InGlobalNamespace(a3);
  if ( _CreateSharedHandleACL(v5, v6, &MutexAttributes.lpSecurityDescriptor) >= 0 )
  {
    v3 = CreateMutexExW(&MutexAttributes, a3, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
  return v3;
}
