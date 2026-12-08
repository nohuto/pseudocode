/*
 * XREFs of ACPIEcReadWrite
 * Callers:
 *     ACPIEcOtherIrpDispatch
 * Callees:
 *     ACPIEcQueueEcIrp
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEcReadWrite(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 v5; // rcx
  int v7; // eax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(_QWORD *)(DeviceExtension + 184);
  if ( a2->RequestorMode )
  {
    a2->IoStatus.Status = -1073741790;
    IofCompleteRequest(a2, 0);
    return 3221225506LL;
  }
  else
  {
    a2->IoStatus.Information = CurrentStackLocation->Parameters.Read.Length;
    a2->IoStatus.Status = 259;
    CurrentStackLocation->Control |= 1u;
    v7 = ACPIEcQueueEcIrp(
           v5,
           (CurrentStackLocation->MajorFunction != 3) + 0x80,
           CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
           CurrentStackLocation->Parameters.Read.Length,
           (__int64)a2->AssociatedIrp.MasterIrp,
           (__int64)ACPIEcReadWriteCompletion,
           (__int64)a2);
    if ( v7 < 0 )
    {
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = v7;
      IofCompleteRequest(a2, 0);
    }
    return 259LL;
  }
}
