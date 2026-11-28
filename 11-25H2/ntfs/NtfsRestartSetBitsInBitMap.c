/*
 * XREFs of NtfsRestartSetBitsInBitMap @ 0x140240A10
 * Callers:
 *     NtfsAllocateMftReservedRecord @ 0x1400C2550 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C3418 (NtfsModifyBitsInBitmap.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x140040FBC (McTemplateU0ppdd_EtwWriteTransfer.c)
 */

void __fastcall NtfsRestartSetBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c7073, a1, a2, a3, a4);
  }
  RtlSetBits(a2, a3, a4);
}
