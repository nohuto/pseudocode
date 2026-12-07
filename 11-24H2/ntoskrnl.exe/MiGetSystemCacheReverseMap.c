/*
 * XREFs of MiGetSystemCacheReverseMap
 * Callers:
 *     MiComputePxeWalkAction
 *     MiFastTrimWorkingSet
 *     MiReleaseSystemCacheView
 *     MiSynchronizeSystemVa
 *     MiTrimSharedPageFromViews
 *     MmFreeSystemCacheReserveView
 *     MmHardFaultBytesRequired
 *     MmMapViewInSystemCache
 *     MmUnmapViewInSystemCache
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSystemCacheReverseMap(unsigned __int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = 48 * ((*(_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v3 = *(_QWORD *)v2 >> 1;
  LODWORD(v3) = v3 & 0x7FFFFFFF;
  result = v3 | ((unsigned __int64)(*(_DWORD *)(v2 + 36) & 0x3FF0000) << 15);
  if ( !result )
  {
    return 0LL;
  }
  if ( (unsigned __int64)(result - 0x10000000000LL) <= 1 )
  {
    if ( result == 0x10000000001LL && PsInitialSystemProcess )
    {
      result = (__int64)PsInitialSystemProcess;
    }
  }
  else
  {
    result = qword_140E38C38 + 16 * (result - 1);
  }
  if ( result )
  {
    result += 40 * ((a1 >> 18) & 7);
  }
  return result;
}
