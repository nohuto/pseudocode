/*
 * XREFs of RegisterKernelPerfStatesCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

__int64 RegisterKernelPerfStatesCallback()
{
  int v0; // ebx
  char v2[4]; // [rsp+28h] [rbp-10h]

  v0 = ((__int64 (*)(void))qword_140016908)();
  if ( v0 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v2 = v0;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x1Du,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
      *(_DWORD *)v2);
  }
  return (unsigned int)v0;
}
