/*
 * XREFs of PsDisableImpersonation
 * Callers:
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpStartCLFSLog
 *     NtCreateUserProcess
 * Callees:
 *     ObfDereferenceObject
 *     PspLockThreadSecurityExclusive
 *     PspUnlockThreadSecurityExclusive
 */

BOOLEAN __stdcall PsDisableImpersonation(PETHREAD Thread, PSE_IMPERSONATION_STATE ImpersonationState)
{
  BOOLEAN result; // al
  struct _KTHREAD *CurrentThread; // rsi
  struct _KTHREAD *v6; // rax
  void *v7; // rcx

  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
  {
    goto LABEL_2;
  }
  CurrentThread = KeGetCurrentThread();
  PspLockThreadSecurityExclusive((__int64)Thread, (__int64)CurrentThread);
  if ( !_interlockedbittestandreset((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 3u) )
  {
    PspUnlockThreadSecurityExclusive((__int64)Thread, (__int64)CurrentThread);
LABEL_2:
    result = 0;
    ImpersonationState->Level = SecurityAnonymous;
    *(_WORD *)&ImpersonationState->CopyOnOpen = 0;
    ImpersonationState->Token = 0LL;
    return result;
  }
  ImpersonationState->Level = *((_DWORD *)&Thread[1].0 + 1) & 3;
  ImpersonationState->EffectiveOnly = (*(_BYTE *)(&Thread[1].MiscFlags + 1) & 4) != 0;
  ImpersonationState->CopyOnOpen = BYTE1(*((_DWORD *)&Thread[1].SwapListEntry + 2)) & 1;
  v6 = Thread[1].WaitBlock[1].Thread;
  if ( v6 )
  {
    ImpersonationState->Token = v6;
    v7 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
    Thread[1].WaitBlock[1].Thread = 0LL;
    ObfDereferenceObject(v7);
  }
  else
  {
    ImpersonationState->Token = (PACCESS_TOKEN)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  PspUnlockThreadSecurityExclusive((__int64)Thread, (__int64)CurrentThread);
  return 1;
}
