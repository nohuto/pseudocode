/*
 * XREFs of OpenThread @ 0x1800DD2A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenThread(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwThreadId)
{
  int v3; // eax
  _CLIENT_ID v5; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v6; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v7; // [rsp+88h] [rbp+20h] BYREF

  memset(&v6.Attributes + 1, 0, 20);
  v6.RootDirectory = 0LL;
  v5.UniqueThread = (HANDLE)(int)dwThreadId;
  *(_QWORD *)&v6.Length = 48LL;
  v7 = 0LL;
  v6.Attributes = bInheritHandle ? 2 : 0;
  v6.ObjectName = 0LL;
  v5.UniqueProcess = 0LL;
  v3 = NtOpenThread(&v7, dwDesiredAccess, &v6, &v5);
  if ( v3 >= 0 )
    return v7;
  BaseSetLastNTError(v3);
  return 0LL;
}
