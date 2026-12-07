/*
 * XREFs of EtwpCompressPendingBuffers
 * Callers:
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 * Callees:
 *     EtwpCompleteBuffer
 *     EtwpCompressBuffer
 *     EtwpDequeueBufferPendingCompression
 *     EtwpRotateCompressionTargetIfNeeded
 *     EtwpWaitForBufferReferenceCount
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_218004792__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall EtwpCompressPendingBuffers(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  __int64 *v3; // rax
  __int64 *v4; // rsi
  LARGE_INTEGER PerformanceCounter; // rbx
  char *v6; // rsi
  LARGE_INTEGER v7; // rax
  __int64 v8; // rcx
  LONGLONG v9; // rax

  v1 = (unsigned __int64 *)(a1 + 1408);
  v3 = KeAbPreAcquire(a1 + 1408, 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, (char *)v3, (__int64)v1);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  EtwpRotateCompressionTargetIfNeeded(a1);
  while ( 1 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v6 = EtwpDequeueBufferPendingCompression(a1);
    if ( !v6 )
    {
      break;
    }
    if ( (unsigned int)Feature_218004792__private_IsEnabledDeviceUsageNoInline() )
    {
      EtwpWaitForBufferReferenceCount((__int64)v6);
    }
    if ( *((int *)v6 + 3) > 0 || *((_DWORD *)v6 + 1) > 0x48u && *((_DWORD *)v6 + 2) > 0x48u )
    {
      if ( (int)EtwpCompressBuffer(a1, (__int64)v6) < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 252));
      }
      EtwpCompleteBuffer(a1, (__int64)v6);
      v7 = KeQueryPerformanceCounter(0LL);
      v8 = *(_QWORD *)(a1 + 1552);
      v9 = v7.QuadPart - PerformanceCounter.QuadPart;
      if ( v8 )
      {
        *(_QWORD *)(a1 + 1552) = (v9 + 4 * v8) / 5;
      }
      else
      {
        *(_QWORD *)(a1 + 1552) = v9;
      }
    }
    else
    {
      EtwpCompleteBuffer(a1, (__int64)v6);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1408));
  }
  return KeAbPostRelease(a1 + 1408);
}
