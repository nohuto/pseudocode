/*
 * XREFs of ?ndisPnPIrpQueryPnPDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callers:
 *     ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisPnPIrpQueryPnPDeviceState(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  unsigned __int64 *p_Information; // rbp
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( (a2->PnPFlags & 0x1000) != 0 )
  {
    a3->IoStatus.Information |= 2uLL;
  }
  p_Information = &a3->IoStatus.Information;
  if ( (a2->PnPFlags & 0x100) != 0 )
  {
    p_Information = &a3->IoStatus.Information;
    if ( (a2->WSyncFlags & 4) == 0 )
    {
      p_Information = &a3->IoStatus.Information;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x2Fu,
          (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
          a2);
        p_Information = &a3->IoStatus.Information;
      }
      if ( (byte_140123102 & 0x20) != 0 )
      {
        LODWORD(v10) = 65537;
        LODWORD(MessageGuid) = a2->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          (__int64)a1,
          &QueryPnPDeviceStateFailed,
          &a2->InterfaceGuid,
          (__int64)&a2->InterfaceGuid,
          (__int64)MessageGuid,
          a2->NetLuid.Value,
          v10);
      }
      a3->IoStatus.Information |= 4uLL;
    }
  }
  if ( a2->PagingPathCount )
  {
    *p_Information |= 0x20uLL;
  }
  a3->IoStatus.Status = 0;
  *a5 = 1;
  return 0LL;
}
