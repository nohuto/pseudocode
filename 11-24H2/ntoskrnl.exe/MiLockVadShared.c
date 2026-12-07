/*
 * XREFs of MiLockVadShared
 * Callers:
 *     MiCleanCfg
 *     MiFinishPlaceholderVadReplacement
 *     MiHotPatchProcess
 *     MiObtainReferencedVadEx
 *     MiReturnLockedVadOrNextVa
 *     MiWaitForRotateToComplete
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

int __fastcall MiLockVadShared(__int64 a1, __int64 a2)
{
  signed __int64 *v2; // rsi
  __int64 *v4; // rbx
  int result; // eax

  --*(_WORD *)(a1 + 486);
  v2 = (signed __int64 *)(a2 + 40);
  v4 = KeAbPreAcquire(a2 + 40, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0, v4, (__int64)v2);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  result = *(_DWORD *)(a1 + 1448) | 0x4000;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
