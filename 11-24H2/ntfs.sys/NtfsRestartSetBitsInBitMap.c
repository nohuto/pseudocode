/*
 * XREFs of NtfsRestartSetBitsInBitMap
 * Callers:
 *     DoAction
 *     NtfsAllocateMftReservedRecord
 *     NtfsModifyBitsInBitmap
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer
 */

void __fastcall NtfsRestartSetBitsInBitMap(__int64 a1, RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c7073, a1, a2, a3, a4);
  }
  RtlSetBits(a2, a3, a4);
}
