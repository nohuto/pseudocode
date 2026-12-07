/*
 * XREFs of IopRaiseHardError
 * Callers:
 *     IopApcHardError
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseHardError
 *     IofCompleteRequest
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 */

void __fastcall IopRaiseHardError(PIRP Irp, __int64 a2, struct _FILE_OBJECT *a3)
{
  char v6; // r15
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v8; // r14
  NTSTATUS v9; // esi
  _KPROCESS *Process; // rcx
  NTSTATUS Status; // r10d
  unsigned int v12; // r11d
  int v13; // r8d
  int v14; // edi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v16; // [rsp+30h] [rbp-49h] BYREF
  ULONG NumberOfBytes[5]; // [rsp+34h] [rbp-45h] BYREF
  _OWORD v18[3]; // [rsp+48h] [rbp-31h] BYREF
  ULONG *v19; // [rsp+78h] [rbp-1h] BYREF
  struct _LIST_ENTRY *v20; // [rsp+80h] [rbp+7h]
  struct _LIST_ENTRY *Flink; // [rsp+88h] [rbp+Fh]

  v16 = 0;
  memset(NumberOfBytes, 0, sizeof(NumberOfBytes));
  v6 = 0;
  memset(v18, 0, sizeof(v18));
  ObQueryNameStringMode(a3, 0LL, 0, NumberOfBytes, 0);
  Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], '  oI');
  v8 = Pool2;
  if ( !Pool2 )
  {
    v9 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_36:
    Irp->IoStatus.Status = v9;
LABEL_17:
    Irp->IoStatus.Information = 0LL;
LABEL_18:
    IofCompleteRequest(Irp, 1);
    return;
  }
  v9 = ObQueryNameStringMode(a3, (__int64)Pool2, NumberOfBytes[0], &v16, 0);
  if ( v9 < 0 )
  {
    ExFreePoolWithTag(v8, 0);
    goto LABEL_36;
  }
  if ( a2 && (*(_BYTE *)(a2 + 4) & 1) != 0 )
  {
    HIWORD(NumberOfBytes[1]) = 64;
    *(_QWORD *)&NumberOfBytes[3] = a2 + 32;
    LOWORD(NumberOfBytes[1]) = *(_WORD *)(a2 + 6);
  }
  else
  {
    RtlInitUnicodeString((PUNICODE_STRING)&NumberOfBytes[1], 0LL);
  }
  Process = Irp->Tail.Overlay.Thread->Process;
  if ( Process != KeGetCurrentThread()->ApcState.Process )
  {
    KiStackAttachProcess(Process, 0, (__int64)v18);
    v6 = 1;
  }
  Status = Irp->IoStatus.Status;
  switch ( Status )
  {
    case -1073741806:
      goto LABEL_8;
    case -1073741805:
    case -1073741804:
      goto LABEL_34;
    case -1073741662:
LABEL_8:
      v20 = v8;
      v19 = &NumberOfBytes[1];
      v12 = 3;
      v13 = 3;
      Flink = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
      break;
    case -1073741661:
    case -1073741643:
LABEL_34:
      v12 = 2;
      Flink = 0LL;
      v19 = (ULONG *)v8;
      v13 = 1;
      v20 = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
      break;
    default:
      v12 = 0;
      v13 = 0;
      break;
  }
  if ( ExReadyForErrors )
  {
    v14 = ExRaiseHardError(Status, v12, v13, (char *)&v19, 8, &v16);
  }
  else
  {
    v16 = 0;
    v14 = -1073741823;
  }
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64)v18, 0);
  }
  ExFreePoolWithTag(v8, 0);
  if ( v14 < 0 || v16 != 9 )
  {
    if ( v16 == 3 )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      if ( CurrentStackLocation->MajorFunction == 13 && CurrentStackLocation->MinorFunction == 1 )
      {
        Irp->IoStatus.Information = 1LL;
      }
      else
      {
        Irp->IoStatus.Status = STATUS_REQUEST_ABORTED;
      }
    }
    if ( (Irp->Flags & 0x40) == 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  guard_dispatch_icall_no_overrides((__int64)Irp->Tail.Overlay.CurrentStackLocation->DeviceObject, Irp);
}
