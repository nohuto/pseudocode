/*
 * XREFs of FlpCleanupWolPatternEntries @ 0x140126FB0
 * Callers:
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 * Callees:
 *     FlpRemoveWolPattern @ 0x1400FDBF4 (FlpRemoveWolPattern.c)
 */

PVOID *__fastcall FlpCleanupWolPatternEntries(__int64 a1)
{
  struct _NDIS_RW_LOCK_EX *v2; // rcx
  PVOID ***v3; // rcx
  PVOID **v4; // rax
  PVOID v5; // rbx
  PVOID *result; // rax
  PVOID **v7; // rdx
  PVOID *v8; // rdx
  __int64 v9; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v2 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  p_P = &P;
  P = &P;
  NdisAcquireRWLockWrite(v2, &LockState, 0);
  v3 = (PVOID ***)(a1 + 888);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (PVOID **)v3 )
      break;
    if ( v4[1] != (PVOID *)v3
      || (v7 = (PVOID **)*v4, (*v4)[1] != v4)
      || (*v3 = v7, v7[1] = (PVOID *)v3, v8 = p_P, *p_P != &P) )
    {
LABEL_9:
      __fastfail(3u);
    }
    v4[1] = p_P;
    *v4 = &P;
    *v8 = v4;
    p_P = (PVOID *)v4;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  while ( 1 )
  {
    v5 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_9;
    v9 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_9;
    P = *(PVOID *)P;
    *(_QWORD *)(v9 + 8) = &P;
    FlpRemoveWolPattern(a1, (__int64)v5);
    ExFreePoolWithTag(v5, 0);
  }
}
