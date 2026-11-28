/*
 * XREFs of NtfsShouldLimitCachedRunsInsert @ 0x14027DE58
 * Callers:
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsShouldLimitCachedRunsInsert(__int64 a1, int a2)
{
  if ( a2 != 1 )
    return 0;
  if ( dword_140099F38 == 2 )
    return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) & 0x400000) != 0;
  if ( dword_140099F38 == 3 )
    return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) & 0x600100) != 0;
  return dword_140099F38 == 4;
}
