/*
 * XREFs of UpdateKernelCoordinatedStates
 * Callers:
 *     PepUpdateCoordinatedStateWorker
 * Callees:
 *     _guard_dispatch_icall
 *     ProcLibTraceCoordinatedIdleStates
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall UpdateKernelCoordinatedStates(__int64 a1)
{
  int v2; // ebx
  char v4[4]; // [rsp+28h] [rbp-10h]

  *(_BYTE *)(a1 + 40) = 1;
  v2 = ((__int64 (*)(void))qword_1400194C0)();
  if ( v2 >= 0 )
  {
    if ( a1 == qword_140019820 )
    {
      ProcLibTraceCoordinatedIdleStates(0);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = v2;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x17u,
      (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
      *(_DWORD *)v4);
  }
  return (unsigned int)v2;
}
