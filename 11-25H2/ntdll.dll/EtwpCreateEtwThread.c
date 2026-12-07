/*
 * XREFs of EtwpCreateEtwThread
 * Callers:
 *     EtwpStartUmLogger
 * Callees:
 *     NtClose
 *     NtTerminateThread
 *     RtlpCreateUserThreadEx
 *     ZwResumeThread
 */

HANDLE __fastcall EtwpCreateEtwThread(NTSTATUS (__cdecl *a1)(PVOID ThreadParameter), void *a2)
{
  HANDLE v2; // rbx
  int v3; // eax
  int v5; // [rsp+30h] [rbp-38h]
  HANDLE ThreadHandle; // [rsp+80h] [rbp+18h] BYREF

  ThreadHandle = 0LL;
  if ( RtlpCreateUserThreadEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 1, 0, 0LL, 0LL, v5, a1, a2, &ThreadHandle, 0LL) < 0 )
  {
    return 0LL;
  }
  v2 = ThreadHandle;
  v3 = ZwResumeThread(ThreadHandle, 0LL);
  if ( v3 < 0 )
  {
    NtTerminateThread(v2, v3);
    NtClose(v2);
    return 0LL;
  }
  return v2;
}
