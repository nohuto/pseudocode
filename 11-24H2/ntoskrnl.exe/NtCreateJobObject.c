/*
 * XREFs of NtCreateJobObject
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJob
 *     ExCreateHandleEx
 *     ExInitializeResourceLite
 *     ExUuidCreate
 *     KeDelayExecutionThread
 *     KeInitializeEvent
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PoEnergyEstimationEnabled
 *     PspIoRateEntryInitialize
 *     PspLockJobListExclusive
 *     PspUnlockJobListExclusive
 *     PsReferenceSiloContext
 */

NTSTATUS NtCreateJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // r14
  char PreviousMode; // si
  __int64 v7; // rcx
  char v8; // r12
  unsigned int v9; // ebx
  int inserted; // esi
  size_t v11; // r8
  PRKEVENT v12; // rbx
  _KEVENT *v13; // rax
  struct _LIST_ENTRY *v14; // rcx
  NTSTATUS v15; // r14d
  __int64 Handle; // rax
  PRKEVENT v17; // rcx
  int v19; // [rsp+20h] [rbp-88h]
  PRKEVENT Event; // [rsp+58h] [rbp-50h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp-40h] BYREF
  int Blink; // [rsp+C8h] [rbp+20h]

  Event = 0LL;
  v21 = 0LL;
  Blink = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)JobHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)JobHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  *JobHandle = 0LL;
  v8 = PoEnergyEstimationEnabled();
  v9 = v8 != 0 ? 2272 : 1832;
  inserted = ObCreateObjectEx(
               PreviousMode,
               PsJobType,
               (__int64)ObjectAttributes,
               PreviousMode,
               v19,
               v9,
               0,
               v9,
               &Event,
               0LL);
  if ( inserted < 0 )
  {
    v12 = Event;
    goto LABEL_22;
  }
  v11 = v9;
  v12 = Event;
  memset_0(Event, 0, v11);
  v12[54].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)v12;
  *(_QWORD *)&v12[2].Header.Lock = (char *)v12 + 40;
  v12[1].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&v12[1].Header.WaitListHead.Blink;
  *(_QWORD *)&v12[54].Header.Lock = (char *)v12 + 1288;
  v12[53].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&v12[53].Header.WaitListHead.Blink;
  v12[53].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v12[53];
  *(_QWORD *)&v12[53].Header.Lock = v12 + 53;
  v12[55].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v12[55];
  *(_QWORD *)&v12[55].Header.Lock = v12 + 55;
  KeInitializeEvent(v12, NotificationEvent, 0);
  v12[52].Header.WaitListHead.Blink = 0LL;
  *(_QWORD *)&v12[11].Header.Lock = 2097153LL;
  memset_0(&v12[11].Header.WaitListHead, 0, 0x100uLL);
  v12[30].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)2097153;
  memset_0(&v12[30].Header.WaitListHead.Blink, 0, 0x100uLL);
  v12[63].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v12[63];
  *(_QWORD *)&v12[63].Header.Lock = v12 + 63;
  v12[63].Header.WaitListHead.Blink = 0LL;
  if ( v8 )
  {
    *(_QWORD *)&v12[65].Header.Lock = (char *)v12 + 1832;
  }
  v12[24].Header.LockNV = -1;
  v12[46].Header.LockNV = 16382;
  *(_QWORD *)&v12[73].Header.Lock = 1LL;
  v12[44].Header.SignalState = 10;
  v12[24].Header.SignalState = 5;
  ExInitializeResourceLite((PERESOURCE)&v12[2].Header.WaitListHead);
  PspLockJobListExclusive((__int64)CurrentThread);
  v13 = v12 + 1;
  v14 = (struct _LIST_ENTRY *)qword_140FDB080;
  if ( *(__int64 **)qword_140FDB080 != &PspJobList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v13->Header.Lock = &PspJobList;
  v12[1].Header.WaitListHead.Flink = v14;
  v14->Flink = (struct _LIST_ENTRY *)v13;
  qword_140FDB080 = (__int64)&v12[1];
  PspUnlockJobListExclusive((__int64)CurrentThread);
  v12[45].Header.SignalState = 5;
  LODWORD(v12[45].Header.WaitListHead.Flink) = 5;
  HIDWORD(v12[45].Header.WaitListHead.Flink) = 8;
  LODWORD(v12[45].Header.WaitListHead.Blink) = 8;
  LODWORD(v12[64].Header.WaitListHead.Blink) |= 0x200000u;
  Blink = (int)v12[64].Header.WaitListHead.Blink;
  while ( 1 )
  {
    v15 = ExUuidCreate((UUID *)&v12[61].Header.WaitListHead);
    if ( v15 != STATUS_RETRY )
    {
      break;
    }
    Interval.QuadPart = -10000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  inserted = 0;
  if ( v15 != 1073872982 )
  {
    inserted = v15;
  }
  if ( inserted >= 0 )
  {
    Handle = ExCreateHandleEx((unsigned int *)PspUniqueJobIdTable, (__int64)v12, 0, 0, 0LL);
    if ( Handle )
    {
      v12[61].Header.SignalState = Handle;
    }
    else
    {
      inserted = -1073741670;
    }
  }
  PspIoRateEntryInitialize((__int64)&v12[68]);
  v12[70].Header.WaitListHead.Blink = 0LL;
  *(_QWORD *)&v12[71].Header.Lock = 0LL;
  v12[72].Header.WaitListHead.Blink = 0LL;
  v17 = v12;
  if ( inserted >= 0 )
  {
    PsReferenceSiloContext(v12);
    inserted = ObInsertObjectEx(v12, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&v21);
    if ( inserted >= 0 )
    {
      *JobHandle = (HANDLE)v21;
      goto LABEL_22;
    }
    v17 = v12;
  }
  ObfDereferenceObject(v17);
  v12 = 0LL;
LABEL_22:
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJob((__int64)v12, Blink, inserted, 0x720u);
  }
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  return inserted;
}
