/*
 * XREFs of OpenProcess @ 0x1800C16E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenProcess(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId)
{
  int v3; // eax
  unsigned __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v6; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v7; // [rsp+88h] [rbp+20h] BYREF

  memset(&v6.Attributes + 1, 0, 20);
  v6.RootDirectory = 0LL;
  v5 = (unsigned __int64)(int)dwProcessId;
  *(_QWORD *)&v6.Length = 48LL;
  v7 = 0LL;
  v6.Attributes = bInheritHandle ? 2 : 0;
  v6.ObjectName = 0LL;
  v3 = NtOpenProcess(&v7, dwDesiredAccess, &v6, (PCLIENT_ID)&v5);
  if ( v3 >= 0 )
    return v7;
  BaseSetLastNTError(v3);
  return 0LL;
}
