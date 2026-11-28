/*
 * XREFs of AddToFrontIconTable @ 0x180073E9C
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x1801D6490 (SHELL32_AddToFrontIconTable.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x18007410C (-IconCacheReady@@YAHXZ.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180074788 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 */

__int64 __fastcall AddToFrontIconTable(unsigned __int16 *a1, int a2, unsigned int a3, int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v9 = CIconCache::AddToIconTable(g_pIconCache, (CIconCache *)((char *)g_pIconCache + 8), a1, a2, a3, a4);
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v11);
  return v9;
}
