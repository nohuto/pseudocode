/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x18037C3C0
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18037B278 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18037C134 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x18037C314 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall _SetElement(struct DirectUI::Element *a1, const unsigned __int16 *a2, unsigned int a3)
{
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF

  hMem = 0LL;
  v5 = SHFormatResMessageArgAlloc(g_hinst, a3, (WCHAR *)&hMem);
  if ( v5 >= 0 )
  {
    v5 = _SetElement(a1, a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
