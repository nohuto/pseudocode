/*
 * XREFs of KiRemoveThreadFromSchedulingGroup
 * Callers:
 *     KeTerminateThread
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     EtwTraceReadyQueueInsertion
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadStateLockForWrite
 *     KiAddThreadToPrcbQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiRemoveThreadFromScbQueue
 *     KiUpdateThreadSchedulingProperties
 *     KiUpdateTotalCyclesCurrentThread
 */

void __fastcall KiRemoveThreadFromSchedulingGroup(__int64 a1)
{
  char v2; // r14
  unsigned int v3; // edi
  __int64 v4; // rdx
  char v5; // si
  struct _KPRCB *v6; // rdi
  unsigned __int64 v7; // rcx
  char v8; // si
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KPRCB *v12; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v14; // edi
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+30h] BYREF
  struct _KPRCB *v19; // [rsp+78h] [rbp+38h] BYREF
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  volatile __int64 *v21; // [rsp+88h] [rbp+48h] BYREF

  v19 = 0LL;
  v21 = 0LL;
  v18 = 0;
  v20 = 0LL;
  v17 = 0LL;
  if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    _disable();
    KiUpdateTotalCyclesCurrentThread(CurrentPrcb, a1, 0LL);
    v12 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v12->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v15 = *SchedulerAssist;
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange(SchedulerAssist, v15 & 0xFFDFFFFF, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v12);
      }
    }
    _enable();
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v14 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v14);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v19 = CurrentPrcb;
    KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, (unsigned __int64 *)&v20);
    _interlockedbittestandreset((volatile signed __int32 *)a1, 0x12u);
    *(_QWORD *)(a1 + 104) = 0LL;
    LOBYTE(v9) = 2;
    KiUpdateThreadSchedulingProperties(a1, v9, (__int64)CurrentPrcb);
    KiReleaseThreadStateLock(v10, (__int64)CurrentPrcb, &v20, 0LL, (volatile signed __int64 **)&v17);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  else
  {
    v2 = 0;
    v3 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v5 = KiAcquireThreadStateLockForWrite(
           (struct _KTHREAD *)a1,
           (__int64 *)&v19,
           (unsigned __int64 *)&v20,
           &v21,
           (volatile signed __int64 **)&v17);
    if ( (*(_DWORD *)(a1 + 116) & 0x2000) != 0 )
    {
      KiRemoveThreadFromScbQueue(v19, *(_QWORD *)(a1 + 944), a1, *(_BYTE *)(a1 + 195));
      v2 = 1;
    }
    _interlockedbittestandreset((volatile signed __int32 *)a1, 0x12u);
    *(_QWORD *)(a1 + 104) = 0LL;
    if ( (*(_DWORD *)(a1 + 120) & 0x800) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0xBu);
    }
    v6 = v19;
    LOBYTE(v4) = v5;
    KiUpdateThreadSchedulingProperties(a1, v4, (__int64)v19);
    if ( v2 )
    {
      KiAddThreadToPrcbQueue(v6, a1, *(char *)(a1 + 195), 0, 0, &v18);
      v8 = v18;
    }
    else
    {
      v8 = 3;
      v18 = 3;
    }
    KiReleaseThreadStateLock(v7, (__int64)v6, &v20, v21, (volatile signed __int64 **)&v17);
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( v2 && (WORD2(xmmword_140FC7B10) & 0x800) != 0 )
    {
      EtwTraceReadyQueueInsertion(a1, v6->Number, v8, 0LL);
    }
  }
}
