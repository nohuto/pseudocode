/*
 * XREFs of SHELL32_LookupBackIconIndex @ 0x180119A80
 * Callers:
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180228D48 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180119B4C (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall SHELL32_LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  CIconCache *v8; // rcx
  _DWORD *v9; // rbx
  _RTL_CRITICAL_SECTION *v10; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v9 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v9 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      v7 = CIconCache::LookupBackIconIndex(v8, a1, a2, a3);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v10);
  return v7;
}
