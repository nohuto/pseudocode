/*
 * XREFs of KeSetDisableQuantumProcess
 * Callers:
 *     PspApplyJobLimitsToProcess
 * Callees:
 *     KiAcquireProcessLockExclusive
 *     KiReleaseProcessLockExclusive
 */

__int64 __fastcall KeSetDisableQuantumProcess(struct _KPROCESS *a1, int a2)
{
  __int64 v4; // rdx
  signed __int8 v5; // cf
  unsigned int v6; // edi
  struct _KPROCESS *i; // rax
  unsigned __int8 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  KiAcquireProcessLockExclusive(a1, &v9);
  if ( a2 )
  {
    v5 = _interlockedbittestandset((volatile signed __int32 *)&a1->136, 2u);
  }
  else
  {
    v5 = _interlockedbittestandreset((volatile signed __int32 *)&a1->136, 2u);
  }
  v6 = v5;
  for ( i = (struct _KPROCESS *)a1->ThreadListHead.Flink;
        i != (struct _KPROCESS *)&a1->ThreadListHead;
        i = *(struct _KPROCESS **)&i->Header.Lock )
  {
    if ( a2 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&i[-2].ProcessListEntry, 8u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)&i[-2].ProcessListEntry, 8u);
    }
  }
  LOBYTE(v4) = v9;
  KiReleaseProcessLockExclusive(a1, v4);
  return v6;
}
