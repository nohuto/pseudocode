/*
 * XREFs of PsReferenceImpersonationToken
 * Callers:
 *     <none>
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 */

PACCESS_TOKEN __stdcall PsReferenceImpersonationToken(
        PETHREAD Thread,
        PBOOLEAN CopyOnOpen,
        PBOOLEAN EffectiveOnly,
        PSECURITY_IMPERSONATION_LEVEL ImpersonationLevel)
{
  void *v8; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  BOOLEAN v11; // al

  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  PspLockThreadSecurityShared((__int64)Thread, (__int64)CurrentThread);
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v8 = Thread[1].WaitBlock[1].Thread;
    if ( v8 )
    {
      v11 = 0;
    }
    else
    {
      v8 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      v11 = BYTE1(*((_DWORD *)&Thread[1].SwapListEntry + 2)) & 1;
    }
    *CopyOnOpen = v11;
    ObfReferenceObjectWithTag(v8, 'tlfD');
    *ImpersonationLevel = *((_DWORD *)&Thread[1].0 + 1) & 3;
    *EffectiveOnly = (*(_BYTE *)(&Thread[1].MiscFlags + 1) & 4) != 0;
  }
  else
  {
    v8 = 0LL;
  }
  PspUnlockThreadSecurityShared((__int64)Thread, (__int64)CurrentThread);
  return v8;
}
