/*
 * XREFs of IopProcessBufferedIoCompletion
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadIrp
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     ExFreePoolWithTag
 *     IopExceptionFilter
 *     memmove
 */

void __fastcall IopProcessBufferedIoCompletion(IRP *a1)
{
  ULONG *p_Flags; // rbx
  ULONG Flags; // eax
  NTSTATUS Status; // eax
  struct _IRP *UserBuffer; // rcx
  struct _IRP *MasterIrp; // rdx

  p_Flags = &a1->Flags;
  Flags = a1->Flags;
  if ( (Flags & 0x10) != 0 )
  {
    if ( (Flags & 0x40) != 0 )
    {
      Status = a1->IoStatus.Status;
      if ( Status != STATUS_VERIFY_REQUIRED && (Status & 0xC0000000) != 0xC0000000 )
      {
        UserBuffer = (struct _IRP *)a1->UserBuffer;
        MasterIrp = a1->AssociatedIrp.MasterIrp;
        if ( UserBuffer != MasterIrp )
        {
          memmove(UserBuffer, MasterIrp, a1->IoStatus.Information);
        }
      }
    }
    if ( (*p_Flags & 0x20) != 0 )
    {
      ExFreePoolWithTag(a1->AssociatedIrp.MasterIrp, 0);
      a1->AssociatedIrp.MasterIrp = 0LL;
    }
  }
  *p_Flags &= 0xFFFFFFCF;
}
