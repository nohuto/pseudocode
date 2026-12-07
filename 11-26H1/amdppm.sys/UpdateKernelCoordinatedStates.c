/*
 * XREFs of UpdateKernelCoordinatedStates
 * Callers:
 *     PepUpdateCoordinatedStateWorker
 * Callees:
 *     _guard_dispatch_icall
 *     ProcLibTraceCoordinatedIdleStates
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall UpdateKernelCoordinatedStates(__int64 a1)
{
  int v2; // ebx
  char v4[4]; // [rsp+28h] [rbp-10h]

  *(_BYTE *)(a1 + 40) = 1;
  v2 = ((__int64 (*)(void))qword_140016938)();
  if ( v2 >= 0 )
  {
    if ( a1 == qword_140016CA8 )
    {
      ProcLibTraceCoordinatedIdleStates(0);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = v2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x17u,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
      *(_DWORD *)v4);
  }
  return (unsigned int)v2;
}
