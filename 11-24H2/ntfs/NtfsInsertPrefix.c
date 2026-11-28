/*
 * XREFs of NtfsInsertPrefix @ 0x140218DF0
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     FsLibInsertElementGenericTableAvl @ 0x14001D640 (FsLibInsertElementGenericTableAvl.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL) + 344LL, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
  {
    FsLibInsertElementGenericTableAvl(*(_QWORD *)(a2 + 24) + 696LL, v4, (_QWORD *)(a2 + 88), (bool *)&v6);
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
  }
  return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL) + 344LL, 0LL);
}
