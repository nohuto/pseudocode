/*
 * XREFs of DpiGdoHandleVideoParameters
 * Callers:
 *     DpiGdoDispatchIoctl
 * Callees:
 *     DxgkHandleVideoParameters
 */

__int64 __fastcall DpiGdoHandleVideoParameters(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG_PTR v3; // rsi
  unsigned __int32 v5; // ebx
  __int64 result; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x164 || CurrentStackLocation->Parameters.Read.Length < 0x164 )
  {
    v5 = -1073741306;
    WdLogSingleEntry1(2LL, -1073741306LL);
    WdLogGlobalForLineNumber = 1698;
  }
  else
  {
    v5 = DxgkHandleVideoParameters(
           *(DXGADAPTER ****)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL) + 64LL) + 4032LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 64) + 156LL),
           (char *)a2->AssociatedIrp.MasterIrp);
    v3 = 356LL;
  }
  a2->IoStatus.Status = v5;
  result = v5;
  a2->IoStatus.Information = v3;
  return result;
}
