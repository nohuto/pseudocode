/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x140013984
 * Callers:
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     TxfCreateBackupFile @ 0x1401DD1AC (TxfCreateBackupFile.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v4 + 80) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 104) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0LL);
  }
}
