/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1401B2890
 * Callers:
 *     NtfsRepairSwapAttributes @ 0x1400F9570 (NtfsRepairSwapAttributes.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsMergeFileRecords @ 0x1401AF90C (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1401B0750 (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B21B4 (NtfsSetTotalAllocatedField.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140042098 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  unsigned int *v3; // rdi
  int v5; // ecx

  v3 = (unsigned int *)(a1 + a2);
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      a1,
      &attrsup_c14669,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_BYTE *)(a1 + 32),
      *v3);
  v5 = *(_DWORD *)(a1 + 24) - v3[1];
  *(_DWORD *)(a1 + 24) = v5;
  if ( (*((_BYTE *)v3 + 22) & 1) != 0 )
    --*(_WORD *)(a1 + 18);
  return memmove(v3, (char *)v3 + v3[1], v5 - a2);
}
