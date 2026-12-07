/*
 * XREFs of PspInheritSyscallProvider
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     PspAttachProcessToSyscallProvider
 *     PspLockProcessShared
 *     PspUnlockProcessShared
 */

__int64 __fastcall PspInheritSyscallProvider(_QWORD *a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // rsi
  unsigned int v3; // edi
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v8; // r15d

  v2 = *(_EX_RUNDOWN_REF **)(a2 + 1976);
  v3 = 0;
  if ( v2 )
  {
    CurrentThread = KeGetCurrentThread();
    PspLockProcessShared(a2, (__int64)CurrentThread);
    v8 = *(_DWORD *)(a2 + 2000);
    PspUnlockProcessShared(a2, (__int64)CurrentThread);
    if ( ExAcquireRundownProtection_0(v2 + 7) )
    {
      PspAttachProcessToSyscallProvider(a1, (__int64)v2, v8);
      ExReleaseRundownProtection_0(v2 + 7);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v3;
}
