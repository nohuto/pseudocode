/*
 * XREFs of ViDdiDispatchWmi
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     ViDdiDispatchWmiQueryAllData
 *     ViDdiDispatchWmiRegInfoEx
 */

__int64 __fastcall ViDdiDispatchWmi(__int64 a1, IRP *a2)
{
  UCHAR MinorFunction; // dl
  NTSTATUS AllData; // eax
  unsigned int Status; // ebx

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( MinorFunction != 11 )
    {
      goto LABEL_6;
    }
    AllData = ViDdiDispatchWmiRegInfoEx(a1, (__int64)a2);
  }
  else
  {
    AllData = ViDdiDispatchWmiQueryAllData(a1, (__int64)a2);
  }
  Status = AllData;
  if ( AllData != STATUS_NOT_SUPPORTED )
  {
    a2->IoStatus.Status = AllData;
    goto LABEL_8;
  }
LABEL_6:
  Status = a2->IoStatus.Status;
LABEL_8:
  IofCompleteRequest(a2, 0);
  return Status;
}
