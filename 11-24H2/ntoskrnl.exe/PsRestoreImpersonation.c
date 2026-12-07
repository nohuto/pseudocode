/*
 * XREFs of PsRestoreImpersonation
 * Callers:
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpStartCLFSLog
 *     NtCreateUserProcess
 * Callees:
 *     ObfDereferenceObject
 *     PspLockThreadSecurityExclusive
 *     PspUnlockThreadSecurityExclusive
 *     PspWriteTebImpersonationInfo
 *     PsReferenceSiloContext
 *     SeQueryTokenTrustLink
 */

void __stdcall PsRestoreImpersonation(PETHREAD Thread, PSE_IMPERSONATION_STATE ImpersonationState)
{
  struct _KTHREAD *CurrentThread; // r15
  void *v3; // rbp
  __int64 Token; // rbx
  char v5; // r13
  struct _KTHREAD *v7; // r12
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  struct _KTHREAD *v11; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  Token = (__int64)ImpersonationState->Token;
  v5 = 0;
  v7 = 0LL;
  if ( ImpersonationState->Token )
  {
    if ( SeQueryTokenTrustLink(Token) )
    {
      Token = SeQueryTokenTrustLink(v9);
      PsReferenceSiloContext((PVOID)Token);
      v7 = (struct _KTHREAD *)ImpersonationState->Token;
    }
    v10 = Token & 0xFFFFFFFFFFFFFFF8uLL | (ImpersonationState->EffectiveOnly != 0 ? 4 : 0) | (unsigned __int64)(ImpersonationState->Level & 3);
  }
  else
  {
    v10 = 0LL;
  }
  PspLockThreadSecurityExclusive((__int64)Thread, (__int64)CurrentThread);
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v11 = Thread[1].WaitBlock[1].Thread;
    v3 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  else
  {
    v11 = 0LL;
  }
  if ( ImpersonationState->Token )
  {
    *($5C317C97467A54311543ACD86ED390B4 *)((char *)&Thread[1].116 + 4) = ($5C317C97467A54311543ACD86ED390B4)v10;
    Thread[1].WaitBlock[1].Thread = v7;
    if ( ImpersonationState->CopyOnOpen )
    {
      _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x100u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFEFF);
    }
    _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 8u);
  }
  else if ( _interlockedbittestandreset((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 3u) )
  {
    v5 = 1;
  }
  PspUnlockThreadSecurityExclusive((__int64)Thread, (__int64)CurrentThread);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
    if ( v11 )
    {
      ObfDereferenceObject(v11);
    }
    if ( v5 )
    {
      PspWriteTebImpersonationInfo((__int64)Thread, (__int64)CurrentThread);
    }
  }
}
