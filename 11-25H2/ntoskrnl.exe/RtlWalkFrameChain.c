/*
 * XREFs of RtlWalkFrameChain
 * Callers:
 *     CmpThreadInfoLogStack
 *     EtwpCovSampCaptureKernelStack
 *     EtwpCovSampCaptureUserStack
 *     EtwpExpandedStackWalk
 *     EtwpExpandStackAndWalkFrameChain
 *     EtwpTraceStackWalk
 *     EtwTimLogRedirectionTrustPolicy
 *     ExpUpdateDebugInfo
 *     KeExpandKernelStackAndCalloutInternal
 *     KiDpcWatchdogCaptureStack
 *     PoDiagCaptureUsermodeStack
 *     RtlCaptureStackBackTrace
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetStackTraceHash
 * Callees:
 *     KeGetCurrentStackPointer
 *     MmCanThreadFault
 *     RtlpGetStackLimits
 *     RtlpWalkFrameChain
 */

ULONG __stdcall RtlWalkFrameChain(PVOID *Callers, ULONG Count, ULONG Flags)
{
  char v4; // di
  BOOL v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // ebp
  unsigned int v8; // ecx
  ULONG result; // eax
  unsigned __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF
  char *v11; // [rsp+68h] [rbp+20h] BYREF

  if ( (Flags & 0xFFFF00FC) != 0 )
  {
    return 0;
  }
  v4 = Flags & 3;
  if ( Flags >> 8 > 0xFE )
  {
    return 0;
  }
  if ( Count == -1 )
  {
    return 0;
  }
  v5 = (Flags & 2) == 0;
  v6 = v5 + (Flags >> 8);
  v7 = v5 + Count;
  if ( !MmCanThreadFault() && (v4 & 1) != 0 )
  {
    return 0;
  }
  v10[0] = 0LL;
  v11 = 0LL;
  if ( !RtlpGetStackLimits(&v11, v10) || (unsigned __int64)(KeGetCurrentStackPointer() - v11) < 0xE30 )
  {
    return 0;
  }
  v8 = RtlpWalkFrameChain((__int64)Callers, v7, v4, v6);
  result = (__PAIR64__(v8, v4 & 2) - 1) >> 32;
  if ( !v8 )
  {
    return 0;
  }
  return result;
}
