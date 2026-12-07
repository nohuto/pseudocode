/*
 * XREFs of KeRemoveQueueDpcEx
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     DifKeRemoveQueueDpcWrapper
 *     EtwpFreeCompression
 *     ExpCancelTimer
 *     KeClearForceIdle
 *     KeMaskInterrupt
 *     KeRemoveQueueDpc
 *     KeSrcuFree
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiCheckAndRearmForceIdle
 *     KiSrcuNotifyWorkerAcquire
 *     VfWdCheckForSettingsChange
 * Callees:
 *     __security_check_cookie
 *     KeDisableInterrupts
 *     KeEnumerateNextProcessor
 *     KeGenericProcessorCallback
 *     KeIsEmptyAffinityEx
 *     KiAcquireReleaseDpcData
 *     KiGetDeepIdleProcessors
 *     KiRemoveSystemWorkPriorityKick
 *     KiSelectDpcData
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset_0
 */

BOOLEAN KeRemoveQueueDpcEx(PRKDPC Dpc, BOOLEAN WaitIfActive)
{
  BOOLEAN v2; // di
  BOOLEAN v4; // r15
  bool v5; // al
  PVOID DpcData; // r13
  bool v7; // r12
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  unsigned __int32 v13; // ett
  unsigned __int16 v14; // ax
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdi
  SINGLE_LIST_ENTRY *p_DpcListEntry; // rdx
  struct _SINGLE_LIST_ENTRY **p_Next; // rcx
  SINGLE_LIST_ENTRY *i; // rax
  struct _SINGLE_LIST_ENTRY *Next; // rax
  __int64 v22; // rdx
  unsigned int v23; // ecx
  KAFFINITY ProcessorHistory; // rdx
  __int64 v25; // rax
  struct _KPRCB *v26; // rax
  __int64 Group; // rdx
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rsi
  BOOLEAN v31; // [rsp+28h] [rbp-E0h]
  unsigned int v32; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 *v33[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int16 v34; // [rsp+40h] [rbp-C8h]
  int v35; // [rsp+42h] [rbp-C6h]
  __int16 v36; // [rsp+46h] [rbp-C2h]
  __int128 v37; // [rsp+48h] [rbp-C0h]
  _BYTE v38[32]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h]
  int v40; // [rsp+80h] [rbp-88h]
  struct _KAFFINITY_EX v41; // [rsp+88h] [rbp-80h] BYREF
  struct _KAFFINITY_EX v42; // [rsp+198h] [rbp+90h] BYREF

  v31 = WaitIfActive;
  v2 = WaitIfActive;
  v39 = 0LL;
  v40 = 0;
  v37 = 0LL;
  memset(v38, 0, sizeof(v38));
  memset_0(&v42.8, 0, sizeof(v42.8));
  v35 = 0;
  v36 = 0;
  v32 = 0;
  memset_0(&v41.8, 0, sizeof(v41.8));
  v4 = 0;
  v5 = KeDisableInterrupts();
  DpcData = Dpc->DpcData;
  v7 = v5;
  if ( DpcData )
  {
    LODWORD(v37) = Dpc->TargetInfoAsUlong;
    v14 = WORD1(v37) - 2048;
    if ( WORD1(v37) < 0x800u )
    {
      v14 = WORD1(v37);
    }
    v15 = *((_QWORD *)&KiProcessorBlock + v14);
    if ( (_BYTE)v37 != 26 || (v16 = 14448LL, !*(_BYTE *)(v15 + 14520)) )
    {
      v16 = 14400LL;
    }
    v17 = v16 + v15;
    KxAcquireSpinLock((PKSPIN_LOCK)(v16 + v15 + 16));
    if ( DpcData == Dpc->DpcData && (_DWORD)v37 == Dpc->TargetInfoAsUlong )
    {
      p_DpcListEntry = &Dpc->DpcListEntry;
      p_Next = (struct _SINGLE_LIST_ENTRY **)v17;
      --*(_DWORD *)(v17 + 24);
      for ( i = *(SINGLE_LIST_ENTRY **)v17; i != p_DpcListEntry; i = i->Next )
      {
        p_Next = &i->Next;
      }
      Next = p_DpcListEntry->Next;
      *p_Next = p_DpcListEntry->Next;
      if ( !Next )
      {
        *(_QWORD *)(v17 + 8) = p_Next;
      }
      Dpc->DpcData = 0LL;
      v4 = 1;
      v22 = *(_QWORD *)(v15 + 36536);
      if ( v22 && v17 == v15 + 14400 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v17 + 16));
    v2 = v31;
  }
  if ( v7 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        LODWORD(v12) = v11 & 0xFFDFFFFF;
        v13 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v13 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v12, SchedulerAssist);
      }
    }
    _enable();
  }
  if ( v2 && Dpc->ProcessorHistory )
  {
    *(_QWORD *)&v42.Count = 2097153LL;
    memset_0(&v42.8, 0, sizeof(v42.8));
    *(_QWORD *)&v41.Count = 2097153LL;
    memset_0(&v41.8, 0, sizeof(v41.8));
    KiGetDeepIdleProcessors(&v42, &v41);
    v23 = 0;
    if ( v41.Count )
    {
      ProcessorHistory = Dpc->ProcessorHistory;
      do
      {
        v25 = v23++;
        v41.Bitmap[v25] &= ProcessorHistory;
      }
      while ( v23 < v41.Count );
    }
    v26 = KeGetCurrentPrcb();
    Group = v26->Group;
    if ( v41.Count > (unsigned __int16)Group )
    {
      v41.Bitmap[Group] &= ~v26->GroupSetMember;
    }
    v33[1] = (unsigned __int16 *)v41.Bitmap[0];
    v34 = 0;
    v33[0] = (unsigned __int16 *)&v41;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v32, v33) )
    {
      v28 = *((_QWORD *)&KiProcessorBlock + v32);
      v29 = KiSelectDpcData(v28, Dpc);
      v30 = v29;
      if ( !DpcData )
      {
        KiAcquireReleaseDpcData(v29);
      }
      if ( *(PRKDPC *)(v30 + 32) != Dpc && (unsigned int)v41.Count > *(unsigned __int8 *)(v28 + 208) )
      {
        v41.Bitmap[*(unsigned __int8 *)(v28 + 208)] &= ~*(_QWORD *)(v28 + 200);
      }
    }
    if ( !(unsigned int)KeIsEmptyAffinityEx(&v41.Count) )
    {
      KeGenericProcessorCallback((__int64 *)&v41, (char (__fastcall *)(__int64, __int64))xHalTimerWatchdogStop, 0LL, 2);
    }
  }
  return v4;
}
