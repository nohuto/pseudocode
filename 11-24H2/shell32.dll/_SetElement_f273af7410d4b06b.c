/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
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
