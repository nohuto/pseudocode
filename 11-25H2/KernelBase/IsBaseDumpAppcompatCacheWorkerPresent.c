/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x180127678
 * Callers:
 *     BaseFreeAppCompatDataForProcess @ 0x1801053D0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x18010AA80 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseReadAppCompatDataForProcess @ 0x18010B110 (BaseReadAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x1801132B0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x18012C480 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x18012C4F0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x18012C5A0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x18012C5E0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x18012C610 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x18012C640 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADCA0 == 1 )
    return 1;
  if ( dword_1803ADCA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADCA0 = 2 - (v1 != 0);
  return result;
}
