/*
 * XREFs of _dynamic_atexit_destructor_for__g_BrowserRegistryCache__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAA@XZ
 *     ?Shutdown@CCritSecDelayInitBase@@QEAAXXZ
 */

void dynamic_atexit_destructor_for__g_BrowserRegistryCache__()
{
  CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::~CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>(qword_18075E200);
  CCritSecDelayInitBase::Shutdown(&g_BrowserRegistryCache);
}
