/*
 * XREFs of TxfIsCurrentHandleInTransaction @ 0x140033190
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1401F2C50 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 *     NtfsSetSparse @ 0x14025BAF4 (NtfsSetSparse.c)
 *     NtfsEncryptionFsctl @ 0x140266858 (NtfsEncryptionFsctl.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsReadRawEncrypted @ 0x1402945A4 (NtfsReadRawEncrypted.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfIsCurrentHandleInTransaction(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 392) )
    return 1;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 80);
    if ( v3 )
    {
      if ( *(_QWORD *)(v3 + 8) && *(_QWORD *)(v3 + 56) )
        return 1;
    }
  }
  return result;
}
