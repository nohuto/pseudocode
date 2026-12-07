/*
 * XREFs of EQoSDispatchControl
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDispatchIoctl
 */

__int64 __fastcall EQoSDispatchControl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int *MasterIrp; // rdx
  unsigned int Length; // r9d
  int LowPart; // ecx
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  ULONG_PTR *p_Information; // [rsp+28h] [rbp-10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Information = &a2->IoStatus.Information;
  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  *p_Information = 0LL;
  v7 = EQoSDispatchIoctl(
         LowPart,
         (__int64)MasterIrp,
         CurrentStackLocation->Parameters.Create.Options,
         MasterIrp,
         Length,
         p_Information);
  a2->IoStatus.Status = v7;
  v8 = v7;
  IofCompleteRequest(a2, 0);
  return v8;
}
