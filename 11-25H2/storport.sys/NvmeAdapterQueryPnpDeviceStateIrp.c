/*
 * XREFs of NvmeAdapterQueryPnpDeviceStateIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaForwardIrp
 */

NTSTATUS __fastcall NvmeAdapterQueryPnpDeviceStateIrp(__int64 a1, PIRP a2)
{
  __int64 v4; // rcx
  int Status; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  Guid = 0LL;
  if ( *(_DWORD *)(a1 + 88) || *(_DWORD *)(a1 + 96) || *(_DWORD *)(a1 + 92) )
  {
    LODWORD(a2->IoStatus.Information) |= 0x20u;
  }
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_140176512 & 0x20) != 0 )
    {
      Status = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v4, &EventPnpRequestComplete, &Guid, a2, Status);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}
