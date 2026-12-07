/*
 * XREFs of WdipSemReserveInstanceTableEntry
 * Callers:
 *     WdipSemEnableScenario
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemBuildScenarioInstance
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemQueryEnabledInstanceTable
 */

PSLIST_ENTRY __fastcall WdipSemReserveInstanceTableEntry(ULONGLONG a1, GUID *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  PSLIST_ENTRY v5; // rbx
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbp
  signed __int64 v9; // rdx
  ULONG_PTR v10; // rtt
  PSLIST_ENTRY *v12; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = 0LL;
  v6 = KeAbPreAcquire((__int64)&qword_140F023B8, 0LL, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F023B8, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F023B8, (char *)v6, (__int64)&qword_140F023B8);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( a1 && a2 )
  {
    if ( (unsigned int)dword_140F023B0 >= 0x80 )
    {
      WdipSemLogInflightLimitExceededInformation(a1, *(_WORD *)(a1 + 16), a2);
    }
    else if ( !WdipSemQueryEnabledInstanceTable(a2) )
    {
      v5 = WdipSemBuildScenarioInstance((_SLIST_ENTRY *)a1, (_SLIST_ENTRY *)a2);
      if ( v5 )
      {
        v12 = (PSLIST_ENTRY *)qword_140F023A8;
        if ( *(__int64 **)qword_140F023A8 != &WdipSemEnabledInstanceTable )
        {
          __fastfail(3u);
        }
        v5->Next = (_SLIST_ENTRY *)&WdipSemEnabledInstanceTable;
        *((_QWORD *)&v5->Next + 1) = v12;
        *v12 = v5;
        ++dword_140F023B0;
        qword_140F023A8 = (__int64)v5;
      }
    }
  }
  _m_prefetchw(&qword_140F023B8);
  v9 = qword_140F023B8 - 16;
  if ( (qword_140F023B8 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v9 = 0LL;
  }
  if ( (qword_140F023B8 & 2) != 0
    || (v10 = qword_140F023B8,
        v10 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F023B8, v9, qword_140F023B8)) )
  {
    ExfReleasePushLock(&qword_140F023B8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F023B8);
  KeLeaveCriticalRegion();
  return v5;
}
