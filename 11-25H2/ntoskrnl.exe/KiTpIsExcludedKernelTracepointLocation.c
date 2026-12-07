/*
 * XREFs of KiTpIsExcludedKernelTracepointLocation
 * Callers:
 *     KiTpIsSupportedKernelTracepointLocation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     RtlNumberOfSetBitsInRange
 */

__int64 __fastcall KiTpIsExcludedKernelTracepointLocation(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !KiTpExcludedRangeBitMap.Buffer )
  {
    v3 = KeAbPreAcquire((__int64)&KiTpStateLock, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&KiTpStateLock, 0LL);
    v5 = v3;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&KiTpStateLock, (char *)v3, (__int64)&KiTpStateLock);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    if ( !KiTpExcludedRangeBitMap.Buffer )
    {
      KiTpExcludedRangeBitMap = *KiTpBuildExcludedKernelTracepointBitmap(&BitMapHeader);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
    }
    KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
    if ( !KiTpExcludedRangeBitMap.Buffer )
    {
      return 1LL;
    }
  }
  LOBYTE(v1) = RtlNumberOfSetBitsInRange(
                 &KiTpExcludedRangeBitMap,
                 (unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4,
                 ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase + 16) >> 4)
               - ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4)) != 0;
  return v1;
}
