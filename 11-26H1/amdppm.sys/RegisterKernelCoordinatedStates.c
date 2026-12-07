/*
 * XREFs of RegisterKernelCoordinatedStates
 * Callers:
 *     RegisterIdleComplete
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQueryCoordinatedStates
 *     ProcLibTraceCoordinatedIdleStates
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RegisterKernelCoordinatedStates(__int64 a1)
{
  int v1; // edi
  int CoordinatedStates; // eax
  _QWORD *v3; // rbx
  PVOID v4; // rcx
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  P = 0LL;
  if ( dword_140016C94 )
  {
    CoordinatedStates = PepNotifyQueryCoordinatedStates(a1, (PVOID **)&P);
    v3 = P;
    v1 = CoordinatedStates;
    if ( CoordinatedStates >= 0 )
    {
      v4 = P;
      *(_DWORD *)P = dword_140016C94;
      v3[4] = PepQueryPlatformStateResidency;
      v3[2] = PepIdlePreExecute;
      v3[3] = PepIdleComplete;
      v1 = ((__int64 (__fastcall *)(PVOID))qword_140016938)(v4);
      if ( v1 >= 0 )
      {
        qword_140016CA8 = (__int64)v3;
        v3 = 0LL;
        byte_140016C98 = 1;
        ProcLibTraceCoordinatedIdleStates(0);
        v1 = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x14u,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          v1);
      }
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, (ULONG)1919119952);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v1;
}
