/*
 * XREFs of _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x180141420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAA@XZ @ 0x180141448 (--1-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBrowserRegistryCacheE.c)
 */

void dynamic_atexit_destructor_for__g_BrowserRegistryCache__()
{
  CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::~CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>(&unk_18075E200);
  CCritSecDelayInitBase::Shutdown(&g_BrowserRegistryCache);
}
