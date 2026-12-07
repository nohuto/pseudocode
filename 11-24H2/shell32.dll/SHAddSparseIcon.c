/*
 * XREFs of SHAddSparseIcon
 * Callers:
 *     SHELL32_SHAddSparseIcon
 * Callees:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z
 *     ?IconCacheReady@@YAHXZ
 */

__int64 __fastcall SHAddSparseIcon(const ITEMIDLIST *a1, int a2, __int16 a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  __int16 v9; // ax
  _RTL_CRITICAL_SECTION *v10; // rax

  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  if ( (unsigned int)IconCacheReady() )
  {
    v9 = CRecoveryTable::ConvertGILtoRE(a3);
    v6 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, a2, v9 | 1u);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v10);
  return v6;
}
