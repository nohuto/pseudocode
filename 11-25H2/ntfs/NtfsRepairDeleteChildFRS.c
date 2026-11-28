/*
 * XREFs of NtfsRepairDeleteChildFRS @ 0x140042B60
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245664 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairDeleteChildFRS(__int64 a1, unsigned int *a2, __int64 a3)
{
  NtfsVerifyAndFixMftBitmap();
  NtfsDeallocateMftRecord(a1, *(_QWORD *)(a1 + 96), *a2);
  *(_DWORD *)a3 |= 3u;
  *(_DWORD *)(a3 + 4) |= 2u;
  *(_DWORD *)(a3 + 8) |= 0x200u;
  *(_DWORD *)(a3 + 12) |= 0x1F03u;
  *(_QWORD *)(a3 + 96) |= 1uLL;
  return NtfsRepairLogAddMsg(a3, 25000LL, L"%I64x", *(_QWORD *)a2);
}
