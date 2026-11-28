/*
 * XREFs of NtfsCleanupExceptionFilter @ 0x14025E368
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x14002B3F0 (NtfsCorruptionBreakPointTest.c)
 */

__int64 __fastcall NtfsCleanupExceptionFilter(__int64 a1, unsigned int **a2, int *a3)
{
  unsigned int v6; // edx
  NTSTATUS v7; // ecx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rax

  v6 = **a2;
  if ( NtfsStatusDebugFlags
    && v6
    && v6 != 294
    && v6 - 298 > 1
    && v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 != -1073741807
    && v6 + 2147483643 > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0x7186Au);
  }
  *a3 = **a2;
  _InterlockedIncrement(&NtfsDebugCleanupExceptions);
  NtfsCorruptionBreakPointTest(a1, *a3);
  if ( a1 == *(_QWORD *)(a1 + 136) )
  {
    v9 = *(_DWORD *)(a1 + 20);
    if ( v9 == -1073741432 || v9 == -1073741608 )
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
  }
  v7 = *a3;
  if ( *a3 == -1073741608 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 392);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 208);
        if ( *(_BYTE *)(v11 + 480) )
        {
          if ( (*(_DWORD *)(v11 + 136) & 0x1000) != 0 )
            goto LABEL_26;
        }
      }
    }
    return 0LL;
  }
  if ( v7 == -1073741432 || !FsRtlIsNtstatusExpected(v7) )
    return 0LL;
LABEL_26:
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
