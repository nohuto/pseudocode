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
  __int64 v2; // r9
  PIRP v3; // rsi
  CHAR StackCount; // cl
  CHAR *AuxiliaryBuffer; // r12
  char CurrentLocation; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v9; // r13
  int Flink; // r15d
  PIRP v11; // rdi
  UCHAR *p_Control; // rbx
  PIRP v13; // rcx
  struct _LIST_ENTRY *Status; // rax
  char v15; // dl
  char v16; // al
  char v17; // r12
  PIRP v18; // rcx
  PDEVICE_OBJECT DeviceObject; // rdi
  struct _MDL *MdlAddress; // rcx
  IRP *MasterIrp; // rsi
  struct _MDL *Next; // rbx
  __int64 v23; // rdx
  unsigned __int64 Information; // rax
  struct _FILE_OBJECT *OriginalFileObject; // rcx
  ULONG DeviceType; // ecx
  PCHAR v27; // rcx
  PIRP v28; // rbx
  ULONG Flags; // edi
  int v30; // edi
  CHAR *v31; // r8
  union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *p_Tail; // rcx
  ULONG_PTR v33; // rdx
  PMDL v34; // rdi
  ULONG v35; // eax
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  ULONG_PTR v38; // rdi
  __int64 Thread; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  KIRQL v41; // al
  int v42; // edx
  unsigned __int8 CurrentIrql; // bl
  __int64 v44; // rdx
  KIRQL v45; // bl
  __int64 v46; // rdx
  PETHREAD v47; // r10
  __int64 *v48; // r8
  __int64 **v49; // rax
  LONG_PTR result; // rax
  PETHREAD Object; // [rsp+40h] [rbp-28h]
  __int64 v52; // [rsp+48h] [rbp-20h] BYREF
  char v53[24]; // [rsp+50h] [rbp-18h] BYREF
  PIRP Irp; // [rsp+B0h] [rbp+48h] BYREF
  CHAR *v55; // [rsp+C0h] [rbp+58h] BYREF
  ULONG_PTR v56; // [rsp+C8h] [rbp+60h] BYREF

  Irp = BugCheckParameter1;
  v2 = 0LL;
  v3 = BugCheckParameter1;
  StackCount = BugCheckParameter1->StackCount;
  AuxiliaryBuffer = 0LL;
  v55 = 0LL;
  Object = 0LL;
  CurrentLocation = v3->CurrentLocation;
  if ( CurrentLocation > (char)(StackCount + 1) || v3->Type != 6 )
  {
    KeBugCheckEx(0x44u, (ULONG_PTR)v3, 0x1317uLL, 0LL, 0LL);
  }
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  if ( CurrentLocation <= StackCount && CurrentStackLocation->MajorFunction == 22 )
  {
    v9 = 1;
    PoDeviceReleaseIrp((__int64)v3, CurrentStackLocation->MinorFunction, (__int64)CurrentStackLocation->DeviceObject);
    v3 = Irp;
    v2 = 0LL;
  }
  else
  {
    v9 = 0;
  }
  if ( (v3[1].Size & 0x200) != 0 )
  {
    Flink = (int)v3[1].ThreadListEntry.Flink;
  }
  else
  {
    Flink = 0;
  }
  ++v3->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  v11 = Irp;
  if ( Irp->CurrentLocation <= (char)(Irp->StackCount + 1) )
  {
    p_Control = &CurrentStackLocation->Control;
    while ( 1 )
    {
      v11->PendingReturned = *p_Control & 1;
      v13 = Irp;
      Status = (struct _LIST_ENTRY *)Irp->IoStatus.Status;
      if ( (int)Status < 0 && (_DWORD)Status != Flink )
      {
        *p_Control |= 2u;
        Flink = (int)Status;
        HIBYTE(v3[1].Size) |= 2u;
        v3[1].ThreadListEntry.Flink = Status;
        v13 = Irp;
      }
      v15 = *p_Control;
      v16 = *p_Control;
      if ( v13->IoStatus.Status < 0 )
      {
        if ( v15 < 0 )
        {
          goto LABEL_17;
        }
      }
      else if ( (v15 & 0x40) != 0 )
      {
        goto LABEL_17;
      }
      if ( v13->Cancel )
      {
        v16 = *p_Control;
        if ( (v15 & 0x20) != 0 )
        {
LABEL_17:
          v17 = *(p_Control - 2);
          *((_WORD *)p_Control - 1) = 0;
          *p_Control = v16 & 2;
          *(_QWORD *)(p_Control + 5) = 0LL;
          *(_QWORD *)(p_Control + 13) = 0LL;
          *(_QWORD *)(p_Control + 21) = 0LL;
          *(_QWORD *)(p_Control + 45) = 0LL;
          v18 = Irp;
          if ( Irp->CurrentLocation == Irp->StackCount + 1 )
          {
            DeviceObject = 0LL;
          }
          else
          {
            DeviceObject = Irp->Tail.Overlay.CurrentStackLocation->DeviceObject;
          }
          if ( v9 )
          {
            PoDeviceAcquireIrp((__int64)Irp, v17, (__int64)DeviceObject);
            v18 = Irp;
          }
          if ( (unsigned int)guard_dispatch_icall_no_overrides(
                               (__int64)DeviceObject,
                               v18,
                               *(_QWORD *)(p_Control + 61),
                               v2) == -1073741802 )
          {
            goto LABEL_120;
          }
          v2 = 0LL;
          if ( v9 )
          {
            PoDeviceReleaseIrp((__int64)Irp, v17, (__int64)DeviceObject);
            v2 = 0LL;
          }
          goto LABEL_32;
        }
      }
      if ( v13->PendingReturned && v13->CurrentLocation <= v13->StackCount )
      {
        v13->Tail.Overlay.CurrentStackLocation->Control |= 1u;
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
      v11 = Irp;
      if ( Irp->CurrentLocation > (char)(Irp->StackCount + 1) )
      {
        AuxiliaryBuffer = v55;
        break;
      }
    }
  }
  if ( (v11->Flags & 8) != 0 )
  {
    MdlAddress = v11->MdlAddress;
    MasterIrp = v11->AssociatedIrp.MasterIrp;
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
    IoFreeIrp(v11);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&MasterIrp->AssociatedIrp, 0xFFFFFFFF) == 1 )
    {
      IofCompleteRequest(MasterIrp, a2);
    }
    goto LABEL_120;
  }
  v23 = 4194817LL;
  if ( v11->IoStatus.Status == STATUS_REPARSE )
  {
    Information = v11->IoStatus.Information;
    if ( Information > 2 )
    {
      if ( Information - 2684354563u <= 0x16 && _bittest64(&v23, Information - 2684354563u) )
      {
        AuxiliaryBuffer = v11->Tail.Overlay.AuxiliaryBuffer;
        v55 = AuxiliaryBuffer;
        v11->Tail.Overlay.AuxiliaryBuffer = 0LL;
      }
      else
      {
        v11->IoStatus.Status = STATUS_IO_REPARSE_TAG_NOT_HANDLED;
      }
      v11 = Irp;
    }
  }
  if ( !a2 )
  {
    OriginalFileObject = v11->Tail.Overlay.OriginalFileObject;
    if ( OriginalFileObject )
    {
      if ( (v11->Flags & 0x400) == 0 )
      {
        DeviceType = IoGetRelatedDeviceObject(OriginalFileObject)->DeviceType;
        if ( DeviceType == 8 || DeviceType == 20 )
        {
          v11 = Irp;
          a2 = 1;
        }
        else
        {
          v11 = Irp;
        }
      }
    }
  }
  v27 = v11->Tail.Overlay.AuxiliaryBuffer;
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
    Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
    v11 = Irp;
  }
  if ( IopFreeIrpExtension((__int64)v11, -1, 1)
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)&Irp, Irp->Tail.Overlay.OriginalFileObject, a2) )
  {
    goto LABEL_120;
  }
  v28 = Irp;
  Flags = Irp->Flags;
  if ( (Flags & 0x402) != 0 )
  {
    if ( (Flags & 0x440) != 0 )
    {
      *(_OWORD *)&Irp->UserIosb->Status = *(_OWORD *)&Irp->IoStatus.Status;
      v30 = Flags & 0x42;
      if ( v30 )
      {
        IopDequeueIrpFromThread(Irp);
      }
      KeSetEvent(Irp->UserEvent, a2, 0);
      if ( v30 )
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
    v31 = 0LL;
    p_Tail = &Irp->Tail;
    v33 = 0LL;
LABEL_64:
    KeInsertQueueApc(p_Tail, v33, v31, a2);
    goto LABEL_120;
  }
  v34 = Irp->MdlAddress;
  if ( v34 )
  {
    do
    {
      if ( (v34->MdlFlags & 2) != 0 )
      {
        MmUnlockPages(v34);
      }
      v34 = v34->Next;
    }
    while ( v34 );
    v28 = Irp;
  }
  if ( (v28->Flags & 0x2000) != 0 )
  {
    if ( (unsigned int)Feature_3458701627__private_IsEnabledDeviceUsageNoInline() )
    {
      v28 = Irp;
      Object = Irp->Tail.Overlay.Thread;
    }
    else
    {
      ObfDereferenceObjectWithTag(Irp->Tail.Overlay.Thread, 'tlfD');
      v28 = Irp;
    }
  }
  v35 = v28->Flags;
  if ( (v35 & 0x800) != 0 && !v28->PendingReturned )
  {
    if ( v28->IoStatus.Status == STATUS_REPARSE )
    {
      v36 = v28->IoStatus.Information - 2684354563u;
      if ( v36 <= 0x16 )
      {
        v37 = 4194817LL;
        if ( _bittest64(&v37, v36) )
        {
          v28->Tail.Overlay.AuxiliaryBuffer = AuxiliaryBuffer;
        }
      }
    }
    goto LABEL_120;
  }
  v38 = (ULONG_PTR)v28->Tail.Overlay.OriginalFileObject;
  Thread = (__int64)v28->Tail.Overlay.Thread;
  v56 = v38;
  if ( (v35 & 0x200000) == 0 )
  {
    if ( (v35 & 0x2000) == 0 )
    {
      goto LABEL_99;
    }
    if ( IopCompleteIrpInFileObjectList(v28, v38) )
    {
      goto LABEL_120;
    }
    goto LABEL_98;
  }
  IsEnabledDeviceUsageNoInline = Feature_1565498680__private_IsEnabledDeviceUsageNoInline();
  v28 = Irp;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !IopDoesCompletionNeedsApc((__int64)Irp) && (!v28->Cancel || (v28->Flags & 0x2000) != 0) )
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
        v28 = Irp;
        v38 = v56;
LABEL_94:
        IopIoRingCompleteIrp(v28, v38, a2);
        goto LABEL_120;
      }
      v38 = v56;
      AuxiliaryBuffer = v55;
    }
LABEL_98:
    v28 = Irp;
    goto LABEL_99;
  }
  if ( !IopDoesCompletionNeedsApc((__int64)Irp) )
  {
    goto LABEL_94;
  }
LABEL_99:
  if ( Thread )
  {
    v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Thread + 1560));
    KeReleaseSpinLock((PKSPIN_LOCK)(Thread + 1560), v41);
    v28 = Irp;
  }
  if ( v28->Cancel )
  {
    v45 = KeAcquireQueuedSpinLock(0xBuLL);
    v46 = IopDeadIrps;
    v47 = Irp->Tail.Overlay.Thread;
    if ( (__int64 *)IopDeadIrps == &IopDeadIrps )
    {
LABEL_114:
      if ( v47 )
      {
        KeInitializeApc(
          (__int64)&Irp->Tail,
          (__int64)v47,
          Irp->ApcEnvironment,
          (__int64)IopCompleteRequest,
          (__int64)IopAbortRequest,
          0LL,
          0,
          0LL);
        KeInsertQueueApc(&Irp->Tail, v38, AuxiliaryBuffer, a2);
        KeReleaseQueuedSpinLock(0xBuLL, v45);
        goto LABEL_120;
      }
    }
    else
    {
      while ( 1 )
      {
        v48 = *(__int64 **)v46;
        if ( (PIRP)(v46 - 32) == Irp )
        {
          break;
        }
        v46 = *(_QWORD *)v46;
        if ( v48 == &IopDeadIrps )
        {
          goto LABEL_114;
        }
      }
      if ( v48[1] != v46 || (v49 = *(__int64 ***)(v46 + 8), *v49 != (__int64 *)v46) )
      {
        __fastfail(3u);
      }
      *v49 = v48;
      v48[1] = (__int64)v49;
      *(_QWORD *)(v46 + 8) = v46;
      *(_QWORD *)v46 = v46;
      ObfDereferenceObjectWithTag(v47, 'tlfD');
    }
    KeReleaseQueuedSpinLock(0xBuLL, v45);
    IopDropIrp(Irp, v38);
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
      v31 = v55;
      p_Tail = &Irp->Tail;
      v33 = v56;
      goto LABEL_64;
    }
    v52 = 1LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v42) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v42);
    }
    IopCompleteRequest((__int64)&Irp->Tail, (__int64)v53, &v52, &v56, &v55);
    if ( KiIrqlFlags )
    {
      LOBYTE(v44) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v44);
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
