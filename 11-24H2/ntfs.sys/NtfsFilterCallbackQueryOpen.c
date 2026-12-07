/*
 * XREFs of NtfsFilterCallbackQueryOpen
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen
 */

__int64 __fastcall NtfsFilterCallbackQueryOpen(__int64 a1)
{
  _IRP *v2; // rcx
  IO_STATUS_BLOCK *p_IoStatus; // rbx

  v2 = *(_IRP **)(a1 + 24);
  p_IoStatus = &v2->IoStatus;
  v2->Tail.Overlay.CurrentStackLocation->DeviceObject = *(PDEVICE_OBJECT *)(a1 + 8);
  if ( !NtfsCommonQueryOpen(v2, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 48)) )
  {
    p_IoStatus->Status = STATUS_FLT_DISALLOW_FAST_IO;
  }
  return (unsigned int)p_IoStatus->Status;
}
