/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x180383A70
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180382928 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803837E4 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800B2030 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803839C4 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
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
