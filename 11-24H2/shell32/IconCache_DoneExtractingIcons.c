/*
 * XREFs of IconCache_DoneExtractingIcons @ 0x18019CAAC
 * Callers:
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x1801BC740 (SHELL32_IconCache_DoneExtractingIcons.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_DoneExtractingIcons(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    g_dwThreadExtracting = 0;
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
  LeaveCriticalSection(v3);
}
