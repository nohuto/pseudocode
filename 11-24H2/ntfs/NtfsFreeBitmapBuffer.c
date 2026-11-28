/*
 * XREFs of NtfsFreeBitmapBuffer @ 0x140260BF4
 * Callers:
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x14020E244 (NtfsReserveMftRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245744 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBitmapBuffer(__int64 a1, __int64 a2)
{
  void *v2; // r8

  v2 = *(void **)(a2 + 8);
  if ( v2 != *(void **)(*(_QWORD *)(a1 + 96) + 5664LL) )
    ExFreePoolWithTag(v2, 0);
}
