/*
 * XREFs of NtfsInsertPrefix
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCreateNewFile
 *     NtfsOpenFile
 * Callees:
 *     FsLibInsertElementGenericTableAvl
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL) + 344LL), 0);
  if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
  {
    FsLibInsertElementGenericTableAvl(*(_QWORD *)(a2 + 24) + 696LL, v4, (__int64 *)(a2 + 88), (bool *)&v6);
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    }
  }
  return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL) + 344LL, 0LL);
}
