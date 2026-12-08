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
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned __int16 v13; // ax
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rdi
  SINGLE_LIST_ENTRY *p_DpcListEntry; // rdx
  struct _SINGLE_LIST_ENTRY **p_Next; // rcx
  SINGLE_LIST_ENTRY *i; // rax
  struct _SINGLE_LIST_ENTRY *Next; // rax
  __int64 v21; // rdx
  unsigned int v22; // ecx
  KAFFINITY ProcessorHistory; // rdx
  __int64 v24; // rax
  struct _KPRCB *v25; // rax
  __int64 Group; // rdx
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rsi
  BOOLEAN v30; // [rsp+28h] [rbp-E0h]
  unsigned int v31; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 *v32[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int16 v33; // [rsp+40h] [rbp-C8h]
  int v34; // [rsp+42h] [rbp-C6h]
  __int16 v35; // [rsp+46h] [rbp-C2h]
  __int128 v36; // [rsp+48h] [rbp-C0h]
  _BYTE v37[32]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h]
  int v39; // [rsp+80h] [rbp-88h]
  struct _KAFFINITY_EX v40; // [rsp+88h] [rbp-80h] BYREF
  struct _KAFFINITY_EX v41; // [rsp+198h] [rbp+90h] BYREF

  v30 = WaitIfActive;
  v2 = WaitIfActive;
  v38 = 0LL;
  v39 = 0;
  v36 = 0LL;
  memset(v37, 0, sizeof(v37));
  memset_0(&v41.8, 0, sizeof(v41.8));
  v34 = 0;
  v35 = 0;
  v31 = 0;
  memset_0(&v40.8, 0, sizeof(v40.8));
  v4 = 0;
  v5 = KeDisableInterrupts();
  DpcData = Dpc->DpcData;
  v7 = v5;
  if ( DpcData )
  {
    LODWORD(v36) = Dpc->TargetInfoAsUlong;
    v13 = WORD1(v36) - 2048;
    if ( WORD1(v36) < 0x800u )
    {
      v13 = WORD1(v36);
    }
    v14 = *((_QWORD *)&KiProcessorBlock + v13);
    if ( (_BYTE)v36 != 26 || (v15 = 14448LL, !*(_BYTE *)(v14 + 14520)) )
    {
      v15 = 14400LL;
    }
    v16 = v15 + v14;
    KxAcquireSpinLock((PKSPIN_LOCK)(v15 + v14 + 16));
    if ( DpcData == Dpc->DpcData && (_DWORD)v36 == Dpc->TargetInfoAsUlong )
    {
      p_DpcListEntry = &Dpc->DpcListEntry;
      p_Next = (struct _SINGLE_LIST_ENTRY **)v16;
      --*(_DWORD *)(v16 + 24);
      for ( i = *(SINGLE_LIST_ENTRY **)v16; i != p_DpcListEntry; i = i->Next )
      {
        p_Next = &i->Next;
      }
      Next = p_DpcListEntry->Next;
      *p_Next = p_DpcListEntry->Next;
      if ( !Next )
      {
        *(_QWORD *)(v16 + 8) = p_Next;
      }
      Dpc->DpcData = 0LL;
      v4 = 1;
      v21 = *(_QWORD *)(v14 + 36536);
      if ( v21 && v16 == v14 + 14400 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v16 + 16));
    v2 = v30;
  }
  if ( v7 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( v2 && Dpc->ProcessorHistory )
  {
    *(_QWORD *)&v41.Count = 2097153LL;
    memset_0(&v41.8, 0, sizeof(v41.8));
    *(_QWORD *)&v40.Count = 2097153LL;
    memset_0(&v40.8, 0, sizeof(v40.8));
    KiGetDeepIdleProcessors(&v41, &v40);
    v22 = 0;
    if ( v40.Count )
    {
      ProcessorHistory = Dpc->ProcessorHistory;
      do
      {
        v24 = v22++;
        v40.Bitmap[v24] &= ProcessorHistory;
      }
      while ( v22 < v40.Count );
    }
    v25 = KeGetCurrentPrcb();
    Group = v25->Group;
    if ( v40.Count > (unsigned __int16)Group )
    {
      v40.Bitmap[Group] &= ~v25->GroupSetMember;
    }
    v32[1] = (unsigned __int16 *)v40.Bitmap[0];
    v33 = 0;
    v32[0] = (unsigned __int16 *)&v40;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v31, v32) )
    {
      v27 = *((_QWORD *)&KiProcessorBlock + v31);
      v28 = KiSelectDpcData(v27, Dpc);
      v29 = v28;
      if ( !DpcData )
      {
        KiAcquireReleaseDpcData(v28);
      }
      if ( *(PRKDPC *)(v29 + 32) != Dpc && (unsigned int)v40.Count > *(unsigned __int8 *)(v27 + 208) )
      {
        v40.Bitmap[*(unsigned __int8 *)(v27 + 208)] &= ~*(_QWORD *)(v27 + 200);
      }
    }
    if ( !(unsigned int)KeIsEmptyAffinityEx(&v40.Count) )
    {
      KeGenericProcessorCallback(&v40, (char (__fastcall *)(__int64, __int64))xHalTimerWatchdogStop, 0LL, 2);
    }
  }
  return v4;
}
