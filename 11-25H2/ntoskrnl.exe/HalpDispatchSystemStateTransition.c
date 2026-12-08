/*
 * XREFs of HalpDispatchSystemStateTransition
 * Callers:
 *     HalpDispatchPower
 * Callees:
 *     HalpBuildResumeStructures
 *     HalpEfiLockOutRuntimeCallsForSystemSleep
 *     HalpFreeResumeStructures
 *     HalpInterruptMaskAcpi
 *     KeBugCheckEx
 */

__int64 __fastcall HalpDispatchSystemStateTransition(__int64 a1)
{
  __int64 v1; // rdx
  char v2; // di
  __int64 v3; // rcx
  int v4; // eax
  char v5; // cl

  v1 = *(_QWORD *)(a1 + 184);
  v2 = *(_BYTE *)(v1 + 1);
  v3 = (unsigned int)(*(_DWORD *)(v1 + 24) - 1);
  if ( *(_DWORD *)(v1 + 24) == 1 )
  {
    if ( HalpReEnableDiagnosticEventsOnResume )
    {
      HalpDiagnosticEventsRegistered = 1;
      HalpReEnableDiagnosticEventsOnResume = 0;
    }
    if ( HalpResumeStructuresAllocated )
    {
      HalpFreeResumeStructures(v3);
      HalpResumeStructuresAllocated = 0;
    }
    HalpEfiLockOutRuntimeCallsForSystemSleep(1);
    if ( (HalpPlatformFlags & 1) != 0 )
    {
      v5 = 1;
      goto LABEL_19;
    }
  }
  else
  {
    if ( *(_DWORD *)(v1 + 24) != 2 && *(_DWORD *)(v1 + 24) != 3 && (unsigned int)(*(_DWORD *)(v1 + 24) - 4) > 1 )
    {
      return 0LL;
    }
    if ( !HalpResumeStructuresAllocated )
    {
      v4 = HalpBuildResumeStructures();
      if ( v4 < 0 )
      {
        if ( v2 == 2 )
        {
          KeBugCheckEx(0x5Cu, 0x10CuLL, v4, 0LL, 0LL);
        }
        return 0LL;
      }
      HalpResumeStructuresAllocated = 1;
    }
    if ( v2 == 2 )
    {
      HalpEfiLockOutRuntimeCallsForSystemSleep(0);
      if ( (HalpPlatformFlags & 1) != 0 )
      {
        v5 = 0;
LABEL_19:
        HalpInterruptMaskAcpi(v5);
      }
    }
  }
  return 0LL;
}
