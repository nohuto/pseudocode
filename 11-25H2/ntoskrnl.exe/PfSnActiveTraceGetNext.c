/*
 * XREFs of PfSnActiveTraceGetNext
 * Callers:
 *     PfSnNameRemoveAll
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExfReleaseRundownProtection
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 *__fastcall PfSnActiveTraceGetNext(_EX_RUNDOWN_REF *a1)
{
  unsigned __int8 CurrentIrql; // si
  __int64 *v3; // rdi
  __int64 *v4; // rbp
  _EX_RUNDOWN_REF *v5; // rcx
  unsigned __int64 v6; // rtt
  unsigned __int64 v7; // rtt
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E673D0, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&qword_140E673D0);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&qword_140E673D0);
  }
  if ( a1 )
  {
    v3 = (__int64 *)&a1[1];
  }
  else
  {
    v3 = &PfSnGlobals;
  }
  while ( 1 )
  {
    v3 = (__int64 *)v3[1];
    if ( v3 == &PfSnGlobals )
    {
      break;
    }
    v4 = v3 - 1;
    v5 = (_EX_RUNDOWN_REF *)(v3 + 44);
    _m_prefetchw(v5);
    v6 = v5->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v6 == _InterlockedCompareExchange64((volatile signed __int64 *)v5, v6 + 2, v6)
      || ExfAcquireRundownProtection(v5) )
    {
      goto LABEL_10;
    }
  }
  v4 = 0LL;
LABEL_10:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)&qword_140E673D0, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&qword_140E673D0, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( a1 )
  {
    _m_prefetchw(&a1[45]);
    v7 = a1[45].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v7 != _InterlockedCompareExchange64((volatile signed __int64 *)&a1[45], v7 - 2, v7) )
    {
      ExfReleaseRundownProtection(a1 + 45);
    }
  }
  return v4;
}
