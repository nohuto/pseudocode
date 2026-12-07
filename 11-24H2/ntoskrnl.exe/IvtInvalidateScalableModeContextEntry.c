/*
 * XREFs of IvtInvalidateScalableModeContextEntry
 * Callers:
 *     IvtLegacyUpdateScalableModeContextEntry
 *     IvtUpdateScalableModeContextEntry
 * Callees:
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     IvtInvalidateContextEntry
 *     IvtInvalidateScalableModePasidCache
 */

__int64 __fastcall IvtInvalidateScalableModeContextEntry(__int64 a1, int *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v8; // r9
  unsigned __int16 v9; // r8

  if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = a3;
  }
  else
  {
    v9 = 0;
  }
  IvtInvalidateContextEntry(a1, a2, v9, v8, 0);
  return IvtInvalidateScalableModePasidCache(a1, *a2, a3, -1, 1, 1, a5);
}
