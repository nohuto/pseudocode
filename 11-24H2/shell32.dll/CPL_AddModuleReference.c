/*
 * XREFs of ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 */

void __fastcall CPL_AddModuleReference(struct CPLMODULE *a1)
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  ++*(_DWORD *)a1;
  LeaveCriticalSection(&g_csCPLLoadedLock);
}
