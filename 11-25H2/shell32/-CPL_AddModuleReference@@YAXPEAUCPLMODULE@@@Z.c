/*
 * XREFs of ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803A4F98
 * Callers:
 *     ?CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z @ 0x1803A4FD0 (-CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B4B1C (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

void __fastcall CPL_AddModuleReference(struct CPLMODULE *a1)
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  ++*(_DWORD *)a1;
  LeaveCriticalSection(&g_csCPLLoadedLock);
}
