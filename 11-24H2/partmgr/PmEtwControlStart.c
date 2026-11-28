/*
 * XREFs of PmEtwControlStart @ 0x140022714
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000A4C8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PmEtwControlStart(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  NTSTATUS result; // eax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-38h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  result = IoGetActivityIdIrp(a2, &v7);
  if ( result >= 0 && (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
  {
    LODWORD(v6) = *(_DWORD *)(v2 + 24);
    return McTemplateK0qq_EtwWriteTransfer(v5, &ControlStart, &v7, *(_DWORD *)(a1 + 168), v6);
  }
  return result;
}
