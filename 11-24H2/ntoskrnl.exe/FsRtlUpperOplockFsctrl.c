/*
 * XREFs of FsRtlUpperOplockFsctrl
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockUpperLowerCompatible
 *     IofCompleteRequest
 */

NTSTATUS FsRtlUpperOplockFsctrl(POPLOCK Oplock, PIRP Irp, ULONG OpenCount, ULONG LowerOplockState, ULONG Flags)
{
  NTSTATUS v5; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int v9; // ecx
  PIRP v10; // r11
  UCHAR MajorFunction; // di
  ULONG v12; // r10d
  ULONG Options; // edx
  struct _IRP *MasterIrp; // rdx

  v5 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v9 = 0;
  v10 = Irp;
  MajorFunction = CurrentStackLocation->MajorFunction;
  v12 = ((LowerOplockState & 6) << 12) | ((LowerOplockState & 1) << 12);
  if ( !CurrentStackLocation->MajorFunction )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( (Options & 0x100000) != 0 && (v12 & 0x4000) == 0 || (Options & 0x10000) != 0 && (v12 & 0x2000) == 0 )
    {
      return STATUS_OPLOCK_NOT_GRANTED;
    }
    return FsRtlpOplockFsctrlInternal((PFAST_MUTEX **)Oplock, v10, OpenCount, Flags, v12);
  }
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x90000u:
      v9 = 2;
      break;
    case 0x90004u:
      v9 = 16;
      break;
    case 0x90008u:
      v9 = 4;
      break;
    case 0x9005Cu:
      v9 = 8;
      break;
    case 0x90240u:
      MasterIrp = Irp->AssociatedIrp.MasterIrp;
      if ( CurrentStackLocation->Parameters.Create.Options >= 0xC )
      {
        if ( MasterIrp->Type <= 1u )
        {
          if ( ((__int64)MasterIrp->MdlAddress & 2) != 0 )
          {
            return FsRtlpOplockFsctrlInternal((PFAST_MUTEX **)Oplock, v10, OpenCount, Flags, v12);
          }
          v9 = ((*(_DWORD *)(&MasterIrp->Size + 1) & 6) << 12) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 1) << 12);
        }
        else
        {
          v5 = STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        v5 = STATUS_BUFFER_TOO_SMALL;
      }
      break;
    default:
      return FsRtlpOplockFsctrlInternal((PFAST_MUTEX **)Oplock, v10, OpenCount, Flags, v12);
  }
  if ( FsRtlpOplockUpperLowerCompatible(v9, v12) )
  {
    if ( !v5 )
    {
      return FsRtlpOplockFsctrlInternal((PFAST_MUTEX **)Oplock, v10, OpenCount, Flags, v12);
    }
  }
  else
  {
    v5 = STATUS_OPLOCK_NOT_GRANTED;
  }
  if ( MajorFunction == 13 )
  {
    v10->IoStatus.Status = v5;
    IofCompleteRequest(v10, 1);
  }
  return v5;
}
