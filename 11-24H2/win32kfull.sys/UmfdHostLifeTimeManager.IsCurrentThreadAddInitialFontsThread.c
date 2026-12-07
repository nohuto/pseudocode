/*
 * XREFs of ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVUDCOBJ@@HPEAGH@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     FinishStockFontInit
 *     GreTextInitialized
 * Callees:
 *     <none>
 */

bool UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(void)
{
  return *(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 24208LL) == (_QWORD)KeGetCurrentThread();
}
