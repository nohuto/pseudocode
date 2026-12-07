/*
 * XREFs of NtfsUpdateTPInfo
 * Callers:
 *     NtfsInitializeClusterAllocation
 *     NtfsSetTPMap
 * Callees:
 *     memset
 *     NtfsDeviceIoControlAsync3
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSyncTPMap
 */

void __fastcall NtfsUpdateTPInfo(_LIST_ENTRY *a1, char a2)
{
  __int64 Flink; // rsi
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r12
  unsigned int v6; // ebx
  char v7; // r15
  size_t v8; // rax
  _IRP *PoolWithTag; // rdi
  __int64 v10; // r9
  int Status; // ebx
  unsigned __int64 v12; // r9
  __int64 SystemBuffer_high; // rcx
  unsigned int v14; // eax
  __int64 v15; // r13
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // r8
  unsigned __int128 v19; // rtt
  int v20; // ecx
  int v21; // eax
  ULONG v22; // ebx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // [rsp+68h] [rbp-B0h]
  PIRP Irp; // [rsp+78h] [rbp-A0h] BYREF
  _IRP *v26; // [rsp+80h] [rbp-98h]
  PULONG v27; // [rsp+88h] [rbp-90h]
  __int64 v28; // [rsp+90h] [rbp-88h]
  unsigned __int64 v29; // [rsp+98h] [rbp-80h]
  unsigned __int64 v30; // [rsp+A0h] [rbp-78h]
  size_t Size; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v32; // [rsp+B0h] [rbp-68h]
  _KEVENT Event; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-48h]
  char v35; // [rsp+120h] [rbp+8h]
  unsigned int v37; // [rsp+130h] [rbp+18h]
  ULONG v38; // [rsp+138h] [rbp+20h]

  Flink = (__int64)a1[6].Flink;
  v26 = 0LL;
  v27 = 0LL;
  v28 = *(_QWORD *)(Flink + 8152);
  v4 = 0LL;
  v24 = 0LL;
  v29 = (*(_QWORD *)(Flink + 296) << *(_BYTE *)(Flink + 488)) + 1LL;
  v5 = v29;
  v6 = ((((unsigned int)((-v28 & (v28 + v29 - 1)) / v28) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v35 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v38 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
    {
      v8 = 64LL;
    }
    Size = v8;
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v8, 'MDtN');
    v26 = PoolWithTag;
    if ( PoolWithTag )
    {
      break;
    }
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45B8Au);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 285578LL);
    }
  }
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *(_DWORD *)&PoolWithTag->Type = 28;
    *(_DWORD *)(&PoolWithTag->Size + 1) = -2147483643;
    HIDWORD(PoolWithTag->MdlAddress) = 32;
    PoolWithTag->Flags = 16;
    LODWORD(PoolWithTag->ThreadListEntry.Flink) = 1;
    HIDWORD(PoolWithTag->ThreadListEntry.Flink) = 16;
    HIDWORD(PoolWithTag->ThreadListEntry.Blink) = 40;
    if ( v7 )
    {
      *(&PoolWithTag->Flags + 1) = 48;
      PoolWithTag->AssociatedIrp.IrpCount = 16;
      PoolWithTag->IoStatus.Pointer = (PVOID)v4;
      PoolWithTag->IoStatus.Information = v5;
    }
    else
    {
      LODWORD(PoolWithTag->MdlAddress) |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Status = NtfsDeviceIoControlAsync3(
               (__int64)a1,
               *(_DEVICE_OBJECT **)(Flink + 224),
               Flink,
               v10,
               (IO_COMPLETION_ROUTINE *)&NtfsDsmMapOrAllocationCompletionRoutine,
               &Event,
               PoolWithTag,
               0x40u,
               v38,
               1,
               0LL,
               &Irp);
    v37 = Status;
    v12 = 0LL;
    if ( Status >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = Irp->IoStatus.Status;
      v37 = Status;
      IoFreeIrp(Irp);
      v12 = 0LL;
      Irp = 0LL;
    }
    if ( Status == -1073741789 )
    {
      v5 >>= 1;
      v30 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45BD7u);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 285655LL);
      }
      goto LABEL_20;
    }
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && v37 < 0xFFFFFFED
        && v37 != -1073741802
        && v37 != -1073741807
        && v37 + 2147483643 > 1
        && v37 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v37, 0x45BE0u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, v37, 0, 0, 285664LL);
    }
    SystemBuffer_high = HIDWORD(PoolWithTag->AssociatedIrp.SystemBuffer);
    if ( (unsigned int)SystemBuffer_high < 0x24
      || (v14 = (unsigned int)PoolWithTag->ThreadListEntry.Flink, v14 < 0x20)
      || (unsigned int)SystemBuffer_high + v14 > v38 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x45BECu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741437, 0, 0, 285676LL);
      __debugbreak();
      JUMPOUT(0x1400C465BLL);
    }
    v15 = (__int64)PoolWithTag + SystemBuffer_high;
    if ( v7 )
    {
      v16 = *(_QWORD *)(v15 + 8);
      if ( v16 != v28 )
      {
        v28 = *(_QWORD *)(v15 + 8);
        v34 = v16;
        v4 = v12;
        v24 = v12;
        v32 = v12;
        v5 = v29;
        v30 = v29;
        v7 = v12;
        v6 = ((((unsigned int)((-v16 & (v16 + v29 - 1)) / v16) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v26 = 0LL;
        goto LABEL_2;
      }
    }
    if ( a2 == (_BYTE)v12 || v35 != (_BYTE)v12 )
    {
      break;
    }
    *(_DWORD *)(Flink + 8164) |= 1u;
    RtlClearAllBits((PRTL_BITMAP)(Flink + 8136));
    RtlSetBit((PRTL_BITMAP)(Flink + 8136), 0);
    *(_QWORD *)(Flink + 288) = *(_QWORD *)(Flink + 8184) / (unsigned __int64)*(unsigned int *)(Flink + 356);
    v35 = 1;
LABEL_52:
    NtfsSyncTPMap((__int64)a1, v24, v15);
    *(_DWORD *)(Flink + 8164) &= ~1u;
    v4 = *(_QWORD *)(v15 + 16) + *(_QWORD *)(v15 + 8) * *(unsigned int *)(v15 + 24) + v24;
    v24 = v4;
    v32 = v4;
    if ( v4 >= v29 )
    {
      goto LABEL_55;
    }
    if ( v5 + v4 > v29 )
    {
      v5 = v29 - v4;
      v30 = v29 - v4;
    }
LABEL_20:
    v7 = 1;
  }
  if ( v24 != v12 )
  {
    goto LABEL_52;
  }
  v17 = *(_QWORD *)(Flink + 296) << *(_BYTE *)(Flink + 488);
  v18 = *(_QWORD *)(Flink + 8184);
  if ( v18 == -1LL )
  {
    v18 = *(_QWORD *)(v15 + 16);
    *(_QWORD *)(Flink + 8184) = v18;
    *(_QWORD *)(Flink + 8176) = v18;
  }
  if ( !(v18 % *(unsigned int *)(Flink + 356)) )
  {
    if ( v17 < v18 )
    {
      v21 = v12;
    }
    else
    {
      *(_QWORD *)&v19 = v17 - v18;
      *((_QWORD *)&v19 + 1) = v18 % *(unsigned int *)(Flink + 356);
      v20 = v12;
      LOBYTE(v20) = v18 != 0;
      v21 = v20 + v19 / *(unsigned __int64 *)(Flink + 8152);
    }
    v22 = v21 + 1;
    v27 = (PULONG)ExAllocatePoolWithTag(
                    (POOL_TYPE)(PoolType | 0x410),
                    (((unsigned int)(v21 + 8) >> 3) + 3) & 0xFFFFFFFC,
                    'MBtN');
    RtlInitializeBitMap((PRTL_BITMAP)(Flink + 8136), v27, v22);
    v27 = 0LL;
    v23 = *(_QWORD *)(Flink + 8184);
    if ( v22 <= 1 )
    {
      if ( v17 < v23 )
      {
        v23 = v17;
      }
      *(_QWORD *)(Flink + 8184) = v23;
    }
    else
    {
      *(_QWORD *)(Flink + 0x2000) = (v17 - v23) % *(_QWORD *)(Flink + 8152);
    }
    RtlSetBit((PRTL_BITMAP)(Flink + 8136), 0);
    *(_QWORD *)(Flink + 288) = *(_QWORD *)(Flink + 8184) / (unsigned __int64)*(unsigned int *)(Flink + 356);
    goto LABEL_52;
  }
LABEL_55:
  ExFreePoolWithTag(PoolWithTag, 0);
}
