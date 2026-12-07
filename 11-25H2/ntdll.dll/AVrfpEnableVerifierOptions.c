/*
 * XREFs of AVrfpEnableVerifierOptions
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     AVrfpEnableHandleVerifier
 *     AVrfpEnableHeapVerifier
 */

__int64 __fastcall AVrfpEnableVerifierOptions(__int64 a1, __int64 a2)
{
  int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // eax

  v2 = AVrfpVerifierFlags;
  v3 = 0;
  if ( (AVrfpVerifierFlags & 0x8001) != 0 && !AVrfpEnableHeapVerifier(a1, a2, (unsigned int)AVrfpVerifierFlags, 0LL) )
  {
    v3 = -1073741823;
  }
  if ( (v2 & 4) != 0 )
  {
    v4 = AVrfpEnableHandleVerifier();
    v2 = AVrfpVerifierFlags;
    v3 = v4;
  }
  if ( (v2 & 8) != 0 )
  {
    if ( NtCurrentPeb()->BeingDebugged || SharedUserData.KdDebuggerEnabled )
    {
      NtCurrentPeb()->NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag | 0x10000;
    }
    v2 = AVrfpVerifierFlags;
  }
  if ( (v2 & 0x40000) != 0 )
  {
    RtlpCriticalSectionVerifier = 1;
  }
  return v3;
}
