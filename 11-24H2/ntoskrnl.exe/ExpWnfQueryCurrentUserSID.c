/*
 * XREFs of ExpWnfQueryCurrentUserSID
 * Callers:
 *     ExpWnfGetCurrentScopeInstance
 * Callees:
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryUserSidToken
 */

__int64 __fastcall ExpWnfQueryCurrentUserSID(__int64 a1, __int64 a2, void *a3, unsigned int *a4, _DWORD *a5)
{
  int v5; // edi
  __int64 v7; // r13
  unsigned int v8; // r15d
  void *v9; // rbx
  int v10; // esi
  int UserSidToken; // r14d
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r14
  struct _KTHREAD *v15; // r12

  v5 = 0;
  v7 = a1;
  v8 = 0;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a2 == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *(_KPROCESS **)(a2 + 544);
  }
  if ( (*(_DWORD *)(a2 + 1440) & 8) == 0
    || ((v15 = KeGetCurrentThread(), PspLockThreadSecurityShared(a2, (__int64)v15), (*(_DWORD *)(a2 + 1440) & 8) == 0)
      ? (v9 = 0LL)
      : (void *)(v9 = (void *)(*(_QWORD *)(a2 + 1336) & 0xFFFFFFFFFFFFFFF8uLL),
                 ObfReferenceObjectWithTag(v9, 'trhS'),
                 v8 = *(_DWORD *)(a2 + 1336) & 3),
        PspUnlockThreadSecurityShared(a2, (__int64)v15),
        !v9) )
  {
    a1 = (__int64)Process;
LABEL_2:
    v9 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x74726853u);
    v10 = 1;
    goto LABEL_3;
  }
  v10 = 2;
  if ( v8 < 2 )
  {
    ObfDereferenceObjectWithTag(v9, 'trhS');
    return 3221225637LL;
  }
LABEL_3:
  UserSidToken = SeQueryUserSidToken((__int64)v9, a3, *a4, a4);
  if ( v10 == 1 )
  {
    ObFastDereferenceObject((signed __int64 *)(v7 + 584), (ULONG_PTR)v9, 1953654867LL);
  }
  else if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9, 'trhS');
  }
  if ( UserSidToken >= 0 )
  {
    LOBYTE(v5) = v10 == 1;
    *a5 = v5;
  }
  return (unsigned int)UserSidToken;
}
