/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x180131280
 * Callers:
 *     BaseFreeAppCompatDataForProcess @ 0x180108780 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x18010D6F0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseReadAppCompatDataForProcess @ 0x18010DC30 (BaseReadAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x180116DF0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x180135F70 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x180135FC0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x180136050 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x180136090 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1801360C0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1801360F0 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEC70 == 1 )
    return 1;
  if ( dword_1803AEC70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEC70 = 2 - (v1 != 0);
  return result;
}
