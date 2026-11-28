/*
 * XREFs of IconCache_AboutToExtractIcons @ 0x18017B400
 * Callers:
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x1801C2E90 (SHELL32_IconCache_AboutToExtractIcons.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_AboutToExtractIcons(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  _QWORD *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  DWORD CurrentThreadId; // eax
  unsigned int i; // eax

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  if ( !g_dwThreadExtracting )
  {
    CurrentThreadId = GetCurrentThreadId();
    g_fPausedExtracting = 0;
    v2 = &g_rgeh;
    g_ieh = 0;
    g_dwThreadExtracting = CurrentThreadId;
    for ( i = 0; i < 4; ++i )
    {
      *v2 = 0LL;
      v2 += 67;
    }
  }
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
  LeaveCriticalSection(v3);
}
