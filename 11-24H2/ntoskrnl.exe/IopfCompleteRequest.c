/*
 * XREFs of IopfCompleteRequest
 * Callers:
 *     IofCompleteRequest
 *     IopPerfCompleteRequest
 *     IovCompleteRequest
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     Feature_1565498680__private_IsEnabledDeviceUsageNoInline
 *     Feature_3458701627__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     IoFreeIrp
 *     IoFreeMdl
 *     IoGetRelatedDeviceObject
 *     IopCompleteIrpInFileObjectList
 *     IopCompleteRequest
 *     IopDequeueIrpFromThread
 *     IopDoesCompletionNeedsApc
 *     IopDropIrp
 *     IopFreeIrpExtension
 *     IopIoRingCompleteIrp
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreAllApcsDisabled
 *     KeBugCheckEx
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmUnlockPages
 *     ObfDereferenceObjectWithTag
 *     PoDeviceAcquireIrp
 *     PoDeviceReleaseIrp
 */

LONG_PTR __fastcall IopfCompleteRequest(IRP *BugCheckParameter1, unsigned __int8 a2)
{
  PIRP v2; // rsi
  CHAR StackCount; // cl
  __int64 AuxiliaryBuffer; // r12
  char CurrentLocation; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v8; // r13
  int Flink; // r15d
  PIRP v10; // rdi
  UCHAR *p_Control; // rbx
  PIRP v12; // rcx
  struct _LIST_ENTRY *Status; // rax
  char v14; // dl
  char v15; // al
  char v16; // r12
  PDEVICE_OBJECT DeviceObject; // rdi
  struct _MDL *MdlAddress; // rcx
  IRP *MasterIrp; // rsi
  struct _MDL *Next; // rbx
  __int64 v21; // rdx
  unsigned __int64 Information; // rax
  struct _FILE_OBJECT *OriginalFileObject; // rcx
  ULONG DeviceType; // ecx
  PCHAR v25; // rcx
  PIRP v26; // rbx
  ULONG Flags; // edi
  int v28; // edi
  __int64 v29; // r8
  union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *p_Tail; // rcx
  __int64 v31; // rdx
  PMDL v32; // rdi
  ULONG v33; // eax
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  ULONG_PTR v36; // rdi
  __int64 Thread; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  KIRQL v39; // al
  int v40; // edx
  unsigned __int8 CurrentIrql; // bl
  __int64 v42; // rdx
  KIRQL v43; // bl
  __int64 v44; // rdx
  PETHREAD v45; // r10
  __int64 *v46; // r8
  __int64 **v47; // rax
  LONG_PTR result; // rax
  PETHREAD Object; // [rsp+40h] [rbp-28h]
  __int64 v50; // [rsp+48h] [rbp-20h] BYREF
  char v51[24]; // [rsp+50h] [rbp-18h] BYREF
  PIRP Irp; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v53; // [rsp+C0h] [rbp+58h] BYREF
  ULONG_PTR v54; // [rsp+C8h] [rbp+60h] BYREF

  Irp = BugCheckParameter1;
  v2 = BugCheckParameter1;
  StackCount = BugCheckParameter1->StackCount;
  AuxiliaryBuffer = 0LL;
  v53 = 0LL;
  Object = 0LL;
  CurrentLocation = v2->CurrentLocation;
  if ( CurrentLocation > (char)(StackCount + 1) || v2->Type != 6 )
  {
    KeBugCheckEx(0x44u, (ULONG_PTR)v2, 0x1317uLL, 0LL, 0LL);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentLocation <= StackCount && CurrentStackLocation->MajorFunction == 22 )
  {
    v8 = 1;
    PoDeviceReleaseIrp((__int64)v2, CurrentStackLocation->MinorFunction, (__int64)CurrentStackLocation->DeviceObject);
    v2 = Irp;
  }
  else
  {
    v8 = 0;
  }
  if ( (v2[1].Size & 0x200) != 0 )
  {
    Flink = (int)v2[1].ThreadListEntry.Flink;
  }
  else
  {
    Flink = 0;
  }
  ++v2->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  v10 = Irp;
  if ( Irp->CurrentLocation <= (char)(Irp->StackCount + 1) )
  {
    p_Control = &CurrentStackLocation->Control;
    while ( 1 )
    {
      v10->PendingReturned = *p_Control & 1;
      v12 = Irp;
      Status = (struct _LIST_ENTRY *)Irp->IoStatus.Status;
      if ( (int)Status < 0 && (_DWORD)Status != Flink )
      {
        *p_Control |= 2u;
        Flink = (int)Status;
        HIBYTE(v2[1].Size) |= 2u;
        v2[1].ThreadListEntry.Flink = Status;
        v12 = Irp;
      }
      v14 = *p_Control;
      v15 = *p_Control;
      if ( v12->IoStatus.Status < 0 )
      {
        if ( v14 < 0 )
        {
          goto LABEL_17;
        }
      }
      else if ( (v14 & 0x40) != 0 )
      {
        goto LABEL_17;
      }
      if ( v12->Cancel )
      {
        v15 = *p_Control;
        if ( (v14 & 0x20) != 0 )
        {
LABEL_17:
          v16 = *(p_Control - 2);
          *((_WORD *)p_Control - 1) = 0;
          *p_Control = v15 & 2;
          *(_QWORD *)(p_Control + 5) = 0LL;
          *(_QWORD *)(p_Control + 13) = 0LL;
          *(_QWORD *)(p_Control + 21) = 0LL;
          *(_QWORD *)(p_Control + 45) = 0LL;
          if ( Irp->CurrentLocation == Irp->StackCount + 1 )
          {
            DeviceObject = 0LL;
          }
          else
          {
            DeviceObject = Irp->Tail.Overlay.CurrentStackLocation->DeviceObject;
          }
          if ( v8 )
          {
            PoDeviceAcquireIrp((__int64)Irp, v16, (__int64)DeviceObject);
          }
          if ( (unsigned int)guard_dispatch_icall_no_overrides(DeviceObject) == -1073741802 )
          {
            goto LABEL_120;
          }
          if ( v8 )
          {
            PoDeviceReleaseIrp((__int64)Irp, v16, (__int64)DeviceObject);
          }
          goto LABEL_32;
        }
      }
      if ( v12->PendingReturned && v12->CurrentLocation <= v12->StackCount )
      {
        v12->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      }
      *((_WORD *)p_Control - 1) = 0;
      *p_Control &= 2u;
      *(_QWORD *)(p_Control + 5) = 0LL;
      *(_QWORD *)(p_Control + 13) = 0LL;
      *(_QWORD *)(p_Control + 21) = 0LL;
      *(_QWORD *)(p_Control + 45) = 0LL;
LABEL_32:
      p_Control += 72;
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      v10 = Irp;
      if ( Irp->CurrentLocation > (char)(Irp->StackCount + 1) )
      {
        AuxiliaryBuffer = v53;
        break;
      }
    }
  }
  if ( (v10->Flags & 8) != 0 )
  {
    MdlAddress = v10->MdlAddress;
    MasterIrp = v10->AssociatedIrp.MasterIrp;
    if ( MdlAddress )
    {
      do
      {
        Next = MdlAddress->Next;
        IoFreeMdl(MdlAddress);
        MdlAddress = Next;
      }
      while ( Next );
    }
    IoFreeIrp(v10);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&MasterIrp->AssociatedIrp, 0xFFFFFFFF) == 1 )
    {
      IofCompleteRequest(MasterIrp, a2);
    }
    goto LABEL_120;
  }
  v21 = 4194817LL;
  if ( v10->IoStatus.Status == STATUS_REPARSE )
  {
    Information = v10->IoStatus.Information;
    if ( Information > 2 )
    {
      if ( Information - 2684354563u <= 0x16 && _bittest64(&v21, Information - 2684354563u) )
      {
        AuxiliaryBuffer = (__int64)v10->Tail.Overlay.AuxiliaryBuffer;
        v53 = AuxiliaryBuffer;
        v10->Tail.Overlay.AuxiliaryBuffer = 0LL;
      }
      else
      {
        v10->IoStatus.Status = STATUS_IO_REPARSE_TAG_NOT_HANDLED;
      }
      v10 = Irp;
    }
  }
  if ( !a2 )
  {
    OriginalFileObject = v10->Tail.Overlay.OriginalFileObject;
    if ( OriginalFileObject )
    {
      if ( (v10->Flags & 0x400) == 0 )
      {
        DeviceType = IoGetRelatedDeviceObject(OriginalFileObject)->DeviceType;
        if ( DeviceType == 8 || DeviceType == 20 )
        {
          v10 = Irp;
          a2 = 1;
        }
        else
        {
          v10 = Irp;
        }
      }
    }
  }
  v25 = v10->Tail.Overlay.AuxiliaryBuffer;
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
    Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
    v10 = Irp;
  }
  if ( IopFreeIrpExtension((__int64)v10, -1, 1) && (unsigned __int8)guard_dispatch_icall_no_overrides(&Irp) )
  {
    goto LABEL_120;
  }
  v26 = Irp;
  Flags = Irp->Flags;
  if ( (Flags & 0x402) != 0 )
  {
    if ( (Flags & 0x440) != 0 )
    {
      *(_OWORD *)&Irp->UserIosb->Status = *(_OWORD *)&Irp->IoStatus.Status;
      v28 = Flags & 0x42;
      if ( v28 )
      {
        IopDequeueIrpFromThread(Irp);
      }
      KeSetEvent(Irp->UserEvent, a2, 0);
      if ( v28 )
      {
        IoFreeIrp(Irp);
      }
      goto LABEL_120;
    }
    IopDequeueIrpFromThread(Irp);
    KeInitializeApc(
      (__int64)&Irp->Tail,
      (__int64)Irp->Tail.Overlay.Thread,
      Irp->ApcEnvironment,
      (__int64)IopCompletePageWrite,
      0LL,
      0LL,
      0,
      0LL);
    v29 = 0LL;
    p_Tail = &Irp->Tail;
    v31 = 0LL;
LABEL_64:
    KeInsertQueueApc((__int64)p_Tail, v31, v29, a2);
    goto LABEL_120;
  }
  v32 = Irp->MdlAddress;
  if ( v32 )
  {
    do
    {
      if ( (v32->MdlFlags & 2) != 0 )
      {
        MmUnlockPages(v32);
      }
      v32 = v32->Next;
    }
    while ( v32 );
    v26 = Irp;
  }
  if ( (v26->Flags & 0x2000) != 0 )
  {
    if ( (unsigned int)Feature_3458701627__private_IsEnabledDeviceUsageNoInline() )
    {
      v26 = Irp;
      Object = Irp->Tail.Overlay.Thread;
    }
    else
    {
      ObfDereferenceObjectWithTag(Irp->Tail.Overlay.Thread, 'tlfD');
      v26 = Irp;
    }
  }
  v33 = v26->Flags;
  if ( (v33 & 0x800) != 0 && !v26->PendingReturned )
  {
    if ( v26->IoStatus.Status == STATUS_REPARSE )
    {
      v34 = v26->IoStatus.Information - 2684354563u;
      if ( v34 <= 0x16 )
      {
        v35 = 4194817LL;
        if ( _bittest64(&v35, v34) )
        {
          v26->Tail.Overlay.AuxiliaryBuffer = (PCHAR)AuxiliaryBuffer;
        }
      }
    }
    goto LABEL_120;
  }
  v36 = (ULONG_PTR)v26->Tail.Overlay.OriginalFileObject;
  Thread = (__int64)v26->Tail.Overlay.Thread;
  v54 = v36;
  if ( (v33 & 0x200000) == 0 )
  {
    if ( (v33 & 0x2000) == 0 )
    {
      goto LABEL_99;
    }
    if ( IopCompleteIrpInFileObjectList(v26, v36) )
    {
      goto LABEL_120;
    }
    goto LABEL_98;
  }
  IsEnabledDeviceUsageNoInline = Feature_1565498680__private_IsEnabledDeviceUsageNoInline();
  v26 = Irp;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !IopDoesCompletionNeedsApc((__int64)Irp) && (!v26->Cancel || (v26->Flags & 0x2000) != 0) )
    {
      goto LABEL_94;
    }
    goto LABEL_99;
  }
  if ( (Irp->Flags & 0x2000) == 0 )
  {
    if ( Irp->Cancel )
    {
      goto LABEL_99;
    }
    if ( !KeAreAllApcsDisabled() )
    {
      if ( KeGetCurrentThread()->ApcStateIndex != 1 && (struct _KTHREAD *)Thread == KeGetCurrentThread() )
      {
        v26 = Irp;
        v36 = v54;
LABEL_94:
        IopIoRingCompleteIrp(v26, v36, a2);
        goto LABEL_120;
      }
      v36 = v54;
      AuxiliaryBuffer = v53;
    }
LABEL_98:
    v26 = Irp;
    goto LABEL_99;
  }
  if ( !IopDoesCompletionNeedsApc((__int64)Irp) )
  {
    goto LABEL_94;
  }
LABEL_99:
  if ( Thread )
  {
    v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Thread + 1560));
    KeReleaseSpinLock((PKSPIN_LOCK)(Thread + 1560), v39);
    v26 = Irp;
  }
  if ( v26->Cancel )
  {
    v43 = KeAcquireQueuedSpinLock(0xBuLL);
    v44 = IopDeadIrps;
    v45 = Irp->Tail.Overlay.Thread;
    if ( (__int64 *)IopDeadIrps == &IopDeadIrps )
    {
LABEL_114:
      if ( v45 )
      {
        KeInitializeApc(
          (__int64)&Irp->Tail,
          (__int64)v45,
          Irp->ApcEnvironment,
          (__int64)IopCompleteRequest,
          (__int64)IopAbortRequest,
          0LL,
          0,
          0LL);
        KeInsertQueueApc((__int64)&Irp->Tail, v36, AuxiliaryBuffer, a2);
        KeReleaseQueuedSpinLock(0xBuLL, v43);
        goto LABEL_120;
      }
    }
    else
    {
      while ( 1 )
      {
        v46 = *(__int64 **)v44;
        if ( (PIRP)(v44 - 32) == Irp )
        {
          break;
        }
        v44 = *(_QWORD *)v44;
        if ( v46 == &IopDeadIrps )
        {
          goto LABEL_114;
        }
      }
      if ( v46[1] != v44 || (v47 = *(__int64 ***)(v44 + 8), *v47 != (__int64 *)v44) )
      {
        __fastfail(3u);
      }
      *v47 = v46;
      v46[1] = (__int64)v47;
      *(_QWORD *)(v44 + 8) = v44;
      *(_QWORD *)v44 = v44;
      ObfDereferenceObjectWithTag(v45, 'tlfD');
    }
    KeReleaseQueuedSpinLock(0xBuLL, v43);
    IopDropIrp(Irp, v36);
  }
  else
  {
    if ( (struct _KTHREAD *)Thread != KeGetCurrentThread()
      || KeAreAllApcsDisabled()
      || KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      KeInitializeApc(
        (__int64)&Irp->Tail,
        Thread,
        Irp->ApcEnvironment,
        (__int64)IopCompleteRequest,
        (__int64)IopAbortRequest,
        0LL,
        0,
        0LL);
      v29 = v53;
      p_Tail = &Irp->Tail;
      v31 = v54;
      goto LABEL_64;
    }
    v50 = 1LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v40) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v40);
    }
    IopCompleteRequest((__int64)&Irp->Tail, (__int64)v51, &v50, &v54, &v53);
    if ( KiIrqlFlags )
    {
      LOBYTE(v42) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v42);
    }
    __writecr8(CurrentIrql);
  }
LABEL_120:
  result = Feature_3458701627__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = (LONG_PTR)Object;
    if ( Object )
    {
      return ObfDereferenceObjectWithTag(Object, 'tlfD');
    }
  }
  return result;
}
