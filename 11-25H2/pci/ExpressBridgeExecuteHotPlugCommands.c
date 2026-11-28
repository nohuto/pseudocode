/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands @ 0x14001D7B0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

char __fastcall ExpressBridgeExecuteHotPlugCommands(__int64 a1, int a2, __int64 a3)
{
  struct _IO_REMOVE_LOCK ***v3; // rax
  char v4; // bl
  bool v8; // di
  struct _IO_REMOVE_LOCK *v9; // r14
  struct _IO_REMOVE_LOCK *v10; // r13
  __int16 v11; // r8
  __int16 v12; // r8
  __int16 v13; // cx
  __int16 v14; // r8
  __int16 v15; // cx
  __int16 v16; // cx
  __int16 v17; // r8
  __int16 v18; // cx
  __int16 v19; // cx
  __int16 v20; // r8
  __int16 v21; // cx
  __int16 v22; // cx
  __int16 v23; // r8
  __int16 v24; // cx
  char v25; // si
  struct _IO_WORKITEM *v27; // r12
  __int16 v28; // [rsp+70h] [rbp+8h] BYREF
  __int16 v29; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(struct _IO_REMOVE_LOCK ****)(a1 + 16);
  v4 = 0;
  v28 = 0;
  v8 = 1;
  v9 = (*v3)[126];
  v10 = **v3;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 104LL),
    *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
    (unsigned __int8 *)&v28,
    *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 929LL) + 24,
    2u);
  v29 = v28;
  switch ( a2 )
  {
    case 1:
      goto LABEL_34;
    case 2:
      v23 = v28;
      if ( (_DWORD)a3 == 2 )
      {
        v23 = v28 & 0xFDFF;
        v24 = 256;
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v23 = v28 & 0xFEFF;
        v24 = 512;
      }
      else
      {
        v24 = 768;
      }
      goto LABEL_28;
    case 3:
      v23 = v28;
      if ( (_DWORD)a3 == 2 )
      {
        v11 = v28 & 0xFF3F | 0x40;
LABEL_29:
        v29 = v11;
        goto LABEL_30;
      }
      if ( (_DWORD)a3 == 1 )
      {
        v23 = v28 & 0xFFBF;
        v24 = 128;
      }
      else
      {
        v24 = 192;
      }
LABEL_28:
      v11 = v24 | v23;
      goto LABEL_29;
    case 4:
      v12 = v28 | 8;
      if ( (a3 & 1) == 0 )
        v12 = v28 & 0xFFF7;
      v13 = v12;
      v14 = v12 | 4;
      v15 = v13 & 0xFFFB;
      if ( (a3 & 2) == 0 )
        v14 = v15;
      v16 = v14;
      v17 = v14 | 1;
      v18 = v16 & 0xFFFE;
      if ( (a3 & 4) == 0 )
        v17 = v18;
      v19 = v17 & 0xEFFF;
      v20 = v17 | 0x1000;
      if ( (a3 & 8) == 0 )
        v20 = v19;
      v21 = v20;
      v11 = v20 | 2;
      v22 = v21 & 0xFFFD;
      if ( (a3 & 0x10) == 0 )
        v11 = v22;
      v8 = (_BYTE)a3 != 0;
      goto LABEL_29;
    case 5:
LABEL_34:
      v27 = *(struct _IO_WORKITEM **)&v9[72].Common.RemoveEvent.Header.Lock;
      v9[72].Common.RemoveEvent.Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
      LODWORD(v9[72].Common.RemoveEvent.Header.WaitListHead.Blink) = a2;
      *(_QWORD *)&v9[73].Common.Removed = a3;
      if ( IoAcquireRemoveLockEx(v10 + 1, 0LL, File, 1u, 0x20u) < 0 )
        return 0;
      IoQueueWorkItem(
        v27,
        (PIO_WORKITEM_ROUTINE)ExpressBridgeExecuteHotPlugCommandsWorker,
        DelayedWorkQueue,
        &v9[72].Common.RemoveEvent.Header.WaitListHead);
      return 1;
  }
  v8 = 0;
  v11 = v28;
LABEL_30:
  v25 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL);
  if ( v11 != v28 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 104LL),
      *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
      (__int64)&v29,
      *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 929LL) + 24,
      2u);
    if ( !v25 )
      return v8;
  }
  return v4;
}
