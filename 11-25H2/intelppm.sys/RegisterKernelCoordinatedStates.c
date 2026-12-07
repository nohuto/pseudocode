/*
 * XREFs of RegisterKernelCoordinatedStates
 * Callers:
 *     RegisterIdleComplete
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQueryCoordinatedStates
 *     ProcLibTraceCoordinatedIdleStates
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelCoordinatedStates(__int64 a1)
{
  int v1; // edi
  int CoordinatedStates; // eax
  _QWORD *v3; // rbx
  PVOID v4; // rcx
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  P = 0LL;
  if ( dword_14001994C )
  {
    CoordinatedStates = PepNotifyQueryCoordinatedStates(a1, (PVOID **)&P);
    v3 = P;
    v1 = CoordinatedStates;
    if ( CoordinatedStates >= 0 )
    {
      v4 = P;
      *(_DWORD *)P = dword_14001994C;
      v3[4] = PepQueryPlatformStateResidency;
      v3[2] = PepIdlePreExecute;
      v3[3] = PepIdleComplete;
      v1 = ((__int64 (__fastcall *)(PVOID))qword_140019600)(v4);
      if ( v1 >= 0 )
      {
        qword_140019960 = (__int64)v3;
        v3 = 0LL;
        P = 0LL;
        byte_140019950 = 1;
        ProcLibTraceCoordinatedIdleStates(0);
        v1 = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x14u,
          (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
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
