/*
 * XREFs of RegisterKernelPerfStatesCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 */

__int64 RegisterKernelPerfStatesCallback()
{
  int v0; // ebx
  char v2[4]; // [rsp+28h] [rbp-10h]

  v0 = ((__int64 (*)(void))qword_1400195D0)();
  if ( v0 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v2 = v0;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x1Du,
      (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
      *(_DWORD *)v2);
  }
  return (unsigned int)v0;
}
