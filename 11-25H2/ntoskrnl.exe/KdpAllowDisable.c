/*
 * XREFs of KdpAllowDisable
 * Callers:
 *     KdDisableDebuggerWithLock
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

__int64 KdpAllowDisable()
{
  ULONG ActiveProcessorCount; // eax
  __int64 i; // r8

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  for ( i = 0LL; (unsigned int)i < ActiveProcessorCount; i = (unsigned int)(i + 1) )
  {
    if ( *(_BYTE *)(*((_QWORD *)&KiProcessorBlock + i) + 328LL) )
    {
      return 3221225506LL;
    }
  }
  return 0LL;
}
