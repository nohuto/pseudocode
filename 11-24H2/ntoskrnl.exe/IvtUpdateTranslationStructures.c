/*
 * XREFs of IvtUpdateTranslationStructures
 * Callers:
 *     HalpIvtpInitializeReservedDomain
 *     IvtAttachDeviceDomainInternal
 *     IvtProcessDeviceExceptions
 * Callees:
 *     IvtUpdateContextEntry
 *     IvtUpdateScalableModeTranslationStructures
 */

unsigned __int64 __fastcall IvtUpdateTranslationStructures(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  int v9; // [rsp+20h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 320) )
  {
    return IvtUpdateScalableModeTranslationStructures(a1, a2, a3, a4, v9, a6, a7, a8);
  }
  else
  {
    return IvtUpdateContextEntry(a1, *(int **)(a2 + 56), a6, a4, a7);
  }
}
