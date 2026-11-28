/*
 * XREFs of NtOfsFlushAttribute @ 0x14026CCC8
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x1400576D0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x14012C30C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14012C458 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14012CBF8 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A9488 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 288) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
}
