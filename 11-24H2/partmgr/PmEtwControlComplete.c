/*
 * XREFs of PmEtwControlComplete @ 0x14002267C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x14000A534 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PmEtwControlComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  NTSTATUS result; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  GUID v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v9 = 0LL;
  result = IoGetActivityIdIrp(a2, &v9);
  if ( result >= 0 && (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    return McTemplateK0qqq_EtwWriteTransfer(v8, v7, &v9, *(_DWORD *)(a1 + 168), *(_DWORD *)(v3 + 24), a3);
  return result;
}
