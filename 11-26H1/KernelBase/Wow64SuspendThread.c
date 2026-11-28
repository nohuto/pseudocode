/*
 * XREFs of Wow64SuspendThread @ 0x18010B8E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall Wow64SuspendThread(HANDLE hThread)
{
  NTSTATUS v1; // eax
  DWORD v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v1 = RtlWow64SuspendThread(hThread, &v3);
  if ( v1 >= 0 )
    return v3;
  BaseSetLastNTError(v1);
  return -1;
}
