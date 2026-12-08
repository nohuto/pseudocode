/*
 * XREFs of WmipReceiveNotifications
 * Callers:
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_2327208251__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseMutant
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     WmipClearIrpObjectList
 *     WmipCompleteGuidIrpWithError
 *     WmipCopyFromEventQueues
 */

__int64 __fastcall WmipReceiveNotifications(unsigned int *a1, int *a2, IRP *a3)
{
  int v3; // r12d
  unsigned int v4; // r13d
  unsigned __int64 v5; // rbx
  unsigned int v6; // r15d
  unsigned int *v8; // rdi
  _KEVENT **Pool2; // r14
  int v11; // eax
  int v12; // ecx
  void **v13; // rcx
  void *v14; // rcx
  unsigned int v15; // r13d
  _DWORD *v16; // r13
  unsigned int v17; // ecx
  PVOID *v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // r13d
  unsigned __int64 v23; // r12
  unsigned int *v24; // rax
  __int64 *v25; // r13
  __int64 v26; // r9
  int v27; // ebx
  int v28; // esi
  __int64 v29; // rax
  union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *p_Tail; // rcx
  unsigned int v31; // r9d
  _KEVENT **v32; // rdx
  struct _LIST_ENTRY *v33; // rax
  struct _LIST_ENTRY *v34; // rax
  struct _LIST_ENTRY *Blink; // r8
  bool v36; // bl
  PVOID *v37; // rbx
  __int64 v38; // rdi
  unsigned int v39; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+50h] [rbp-B0h]
  int v42; // [rsp+54h] [rbp-ACh]
  int v43; // [rsp+58h] [rbp-A8h]
  int v44; // [rsp+5Ch] [rbp-A4h]
  int v45; // [rsp+60h] [rbp-A0h]
  NTSTATUS v46; // [rsp+64h] [rbp-9Ch]
  unsigned int v47; // [rsp+68h] [rbp-98h]
  unsigned int *v48; // [rsp+70h] [rbp-90h]
  int *v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  PVOID Object; // [rsp+90h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v54[256]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = *a1;
  v5 = (unsigned int)*a2;
  v6 = 0;
  v49 = a2;
  v46 = STATUS_INVALID_PARAMETER;
  v8 = a1;
  v39 = 0;
  LODWORD(v40) = v4;
  v48 = a1 + 2;
  if ( v4 <= 0x10 )
  {
    Pool2 = (_KEVENT **)v54;
  }
  else
  {
    Pool2 = (_KEVENT **)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v4, 'pimW');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v11 = 0;
  LOBYTE(v41) = 0;
  v47 = 0;
  LOBYTE(v3) = 0;
  v42 = v3;
  v12 = 0;
  LOBYTE(v45) = 0;
  v43 = 0;
  v44 = 0;
  v50 = 0LL;
  v51 = 0LL;
  if ( v4 )
  {
    v13 = (void **)(v8 + 2);
    while ( 1 )
    {
      v14 = *v13;
      Object = 0LL;
      v46 = ObReferenceObjectByHandle(v14, 4u, WmipGuidObjectType, 1, &Object, 0LL);
      v15 = v46;
      if ( v46 < 0 )
      {
        goto LABEL_60;
      }
      v16 = Object;
      v17 = 0;
      if ( v6 )
      {
        v18 = (PVOID *)Pool2;
        while ( Object != *v18 )
        {
          ++v17;
          v18 += 2;
          if ( v17 >= v6 )
          {
            goto LABEL_12;
          }
        }
        ObfDereferenceObjectWithTag(Object, 'tlfD');
      }
      else
      {
LABEL_12:
        v19 = (unsigned __int8)v45;
        if ( *((_QWORD *)Object + 9) )
        {
          v19 = 1;
        }
        v45 = v19;
        v20 = v6++;
        Pool2[2 * v20] = (_KEVENT *)Object;
        if ( *((_QWORD *)v16 + 12) )
        {
          v3 = (unsigned __int8)v3;
          if ( v16[29] )
          {
            v3 = 1;
          }
          v42 = v3;
        }
        if ( *((_QWORD *)v16 + 16) )
        {
          v21 = (unsigned __int8)v41;
          if ( v16[37] )
          {
            v21 = 1;
          }
          v41 = v21;
        }
        v43 += (v16[29] + 7) & 0xFFFFFFF8;
        v44 += (v16[37] + 7) & 0xFFFFFFF8;
        if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
        {
          v50 += (v16[29] + 7) & 0xFFFFFFF8;
          v51 += (v16[37] + 7) & 0xFFFFFFF8;
        }
      }
      v13 = (void **)(v48 + 2);
      ++v47;
      v48 += 2;
      if ( v47 >= (unsigned int)v40 )
      {
        v11 = v43;
        v12 = v44;
        break;
      }
    }
  }
  v22 = v12 + v11;
  LODWORD(v40) = v12 + v11;
  v23 = (v51 + v50) & -(__int64)((unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() != 0);
  if ( (_BYTE)v45 == 1 && v6 )
  {
    v24 = (unsigned int *)v6;
    v25 = (__int64 *)Pool2;
    v48 = (unsigned int *)v6;
    do
    {
      if ( *(_QWORD *)(*v25 + 72) )
      {
        WmipCompleteGuidIrpWithError(*v25);
        v24 = v48;
      }
      v25 += 2;
      v24 = (unsigned int *)((char *)v24 - 1);
      v48 = v24;
    }
    while ( v24 );
    v22 = v40;
  }
  if ( !((unsigned __int8)v41 | (unsigned __int8)v42) )
  {
    p_Tail = &a3->Tail;
    v31 = 0;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = &a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry;
    a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = &a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry;
    LockHandle.LockQueue = 0LL;
    if ( v6 )
    {
      v32 = Pool2;
      do
      {
        v33 = (struct _LIST_ENTRY *)*v32;
        v33[4].Blink = (struct _LIST_ENTRY *)a3;
        v34 = v33 + 5;
        Blink = a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink;
        if ( (union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *)Blink->Flink != p_Tail )
        {
          __fastfail(3u);
        }
        v34->Flink = &p_Tail->Overlay.DeviceQueueEntry.DeviceListEntry;
        ++v31;
        v34->Blink = Blink;
        v32 += 2;
        Blink->Flink = v34;
        a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = v34;
      }
      while ( v31 < v6 );
    }
    v36 = 0;
    v15 = 259;
    a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    KeAcquireInStackQueuedSpinLock(&WmipCancelSpinLock, &LockHandle);
    _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)WmipNotificationIrpCancel);
    if ( a3->Cancel )
    {
      WmipClearIrpObjectList(a3);
      v15 = -1073741536;
      v36 = _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, 0LL) != 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v36 )
    {
      a3->IoStatus.Information = 0LL;
      a3->IoStatus.Status = STATUS_CANCELLED;
      IofCompleteRequest(a3, 0);
    }
    *v49 = 0;
    goto LABEL_60;
  }
  if ( !(unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v22 > (unsigned int)v5 )
    {
      v8[12] = v22;
LABEL_49:
      v27 = 56;
      v8[11] = 32;
      *v8 = 56;
      goto LABEL_50;
    }
    goto LABEL_41;
  }
  if ( v23 <= 0xFFFFFFFF )
  {
    if ( v23 > v5 )
    {
      v8[12] = v23;
      goto LABEL_49;
    }
LABEL_41:
    v28 = v5;
    v29 = 0LL;
    v40 = 0LL;
    if ( (_BYTE)v42 )
    {
      WmipCopyFromEventQueues(Pool2, v6, v8, v26, &v39, &v40, 1);
      v8 = (unsigned int *)((char *)v8 + v39);
      v29 = v40;
      v28 = v5 - v39;
    }
    if ( (_BYTE)v41 )
    {
      WmipCopyFromEventQueues(Pool2, v6, v8, v26, &v39, &v40, 0);
      v28 -= v39;
      v29 = v40;
    }
    if ( v29 )
    {
      *(_DWORD *)(v29 + 12) = 0;
    }
    v27 = v5 - v28;
    goto LABEL_50;
  }
  v46 = STATUS_INTEGER_OVERFLOW;
  v27 = 0;
LABEL_50:
  v15 = v46;
  *v49 = v27;
LABEL_60:
  KeReleaseMutant(&WmipSMMutex, 1, 0, 0);
  if ( v6 )
  {
    v37 = (PVOID *)Pool2;
    v38 = v6;
    do
    {
      ObfDereferenceObjectWithTag(*v37, 'tlfD');
      v37 += 2;
      --v38;
    }
    while ( v38 );
  }
  if ( Pool2 != (_KEVENT **)v54 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v15;
}
