/*
 * XREFs of GetZoneIndexFromUnitAndLba
 * Callers:
 *     IsZonedWriteRequest
 *     RaidStartIoPacket
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 *     RiNormalizeDeviceQueue
 * Callees:
 *     GetZoneCountFromUnit
 *     McTemplateK0sssxiqxqq_EtwWriteTransfer
 */

unsigned __int64 __fastcall GetZoneIndexFromUnitAndLba(__int64 a1, ULONG_PTR a2)
{
  char ZoneCountFromUnit; // al
  __int64 v5; // r8
  char v6; // al

  if ( a2 > *(_QWORD *)(a1 + 3464) )
  {
    ZoneCountFromUnit = GetZoneCountFromUnit(a1);
    ++*(_DWORD *)(a1 + 3476);
    v6 = ZoneCountFromUnit - 1;
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_140176524 & 2) != 0 )
      {
        McTemplateK0sssxiqxqq_EtwWriteTransfer(
          a1 + 242,
          a1 + 177,
          v5,
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          (const char *)(a1 + 242),
          a2,
          *(_QWORD *)(a1 + 3464),
          *(_DWORD *)(a1 + 932),
          *(_QWORD *)(a1 + 3416),
          *(_DWORD *)(a1 + 3472),
          v6);
      }
    }
    KeBugCheckEx(0x2Cu, 0x16B6uLL, a2, *(_QWORD *)(a1 + 3464), 0LL);
  }
  return a2 * *(unsigned int *)(a1 + 932) / *(_QWORD *)(a1 + 3416);
}
