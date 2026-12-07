/*
 * XREFs of RaidAdapterQueryPnpDeviceStateIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaForwardIrp
 */

NTSTATUS __fastcall RaidAdapterQueryPnpDeviceStateIrp(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 92) || *(_DWORD *)(a1 + 100) || *(_DWORD *)(a1 + 96) )
  {
    *(_DWORD *)(a2 + 56) |= 0x20u;
  }
  if ( (*(_BYTE *)(a1 + 109) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 56) |= 4u;
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_140176522 & 0x20) != 0 )
    {
      v6 = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v5, &EventPnpRequestComplete, &Guid, a2, v6);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
}
