/*
 * XREFs of WfpAcquireSmallWriteLock @ 0x1400BE19C
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1400BDABC (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1400BE00C (WfpIpAddressCheckAndDelete.c)
 *     WfpDestroyNexthopIfMap @ 0x1401B5C28 (WfpDestroyNexthopIfMap.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall WfpAcquireSmallWriteLock(__int64 a1, __int64 a2)
{
  KIRQL CurrentIrql; // bl
  __int64 result; // rax
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  result = RtlAcquireWriteLock(&gWfpNexthopIfMapLock, a2);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      result = MEMORY[0xFFFFF78000000008];
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
  return result;
}
