/*
 * XREFs of NtfsRemoveHashEntry @ 0x140210E40
 * Callers:
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1400FCEDC (NtfsClearPrefixHashForTree.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsFullDeleteLcb @ 0x14015A410 (NtfsFullDeleteLcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCombineLcbs @ 0x140210C98 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x140220DD0 (NtfsDeleteNormalizedName.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x140040EB0 (McTemplateU0pdpw_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(__int64 a1, _DWORD *a2, int a3, __int64 a4)
{
  unsigned int v4; // ebp
  unsigned __int64 v8; // rax
  _DWORD *v9; // r12
  __int64 v10; // r14
  _QWORD **v11; // rdi
  _QWORD *v12; // rax

  v4 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0pdpw_EtwWriteTransfer(
      *(unsigned __int16 *)(a4 + 72) >> 1,
      (__int64)a2,
      (__int64)a2,
      a3,
      a4,
      *(_WORD *)(a4 + 72) >> 1,
      *(_QWORD *)(a4 + 80));
  }
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v8 = a3 & (unsigned int)(*a2 - 1);
  if ( (unsigned int)v8 < a2[1] )
    v8 = a3 & (unsigned int)(2 * *a2 - 1);
  v9 = &a2[2 * (v8 >> 10)];
  v10 = 16 * (v8 & 0x3FF);
  ExAcquirePushLockExclusiveEx(v10 + *((_QWORD *)v9 + 3) + 8LL, 0LL);
  v11 = (_QWORD **)(v10 + *((_QWORD *)v9 + 3));
  v12 = *v11;
  if ( *v11 )
  {
    do
    {
      if ( *((_DWORD *)v12 + 4) == a3 && v12[1] == a4 )
      {
        *v11 = (_QWORD *)*v12;
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v11 = (_QWORD **)v12;
        ++v4;
      }
      v12 = *v11;
    }
    while ( *v11 );
    if ( v4 > 5 && !a2[2] && *a2 < 0x8000u )
      a2[2] = 1;
  }
  ExReleasePushLockEx(v10 + 8 + *((_QWORD *)v9 + 3), 0LL);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}
