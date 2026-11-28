/*
 * XREFs of SHELL32_AddToBackIconTable @ 0x180073F50
 * Callers:
 *     <none>
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x18007410C (-IconCacheReady@@YAHXZ.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18007428C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 */

__int64 __fastcall SHELL32_AddToBackIconTable(struct ADDICONSINFO *a1, int *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  CIconCache *v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v5 = CIconCache::AddToBackIconTable(v6, a1, a2);
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v7);
  return v5;
}
