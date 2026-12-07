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

__int64 __fastcall HalpDispatchSystemStateTransition(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  char v5; // di
  __int64 v6; // rcx
  int v7; // eax
  char v8; // cl

  v4 = *(_QWORD *)(a1 + 184);
  v5 = *(_BYTE *)(v4 + 1);
  v6 = (unsigned int)(*(_DWORD *)(v4 + 24) - 1);
  if ( *(_DWORD *)(v4 + 24) == 1 )
  {
    if ( HalpReEnableDiagnosticEventsOnResume )
    {
      HalpDiagnosticEventsRegistered = 1;
      HalpReEnableDiagnosticEventsOnResume = 0;
    }
    if ( HalpResumeStructuresAllocated )
    {
      HalpFreeResumeStructures(v6);
      HalpResumeStructuresAllocated = 0;
    }
    LOBYTE(v6) = 1;
    HalpEfiLockOutRuntimeCallsForSystemSleep(v6, v4, a3, a4);
    if ( (HalpPlatformFlags & 1) != 0 )
    {
      v8 = 1;
      goto LABEL_19;
    }
  }
  else
  {
    if ( *(_DWORD *)(v4 + 24) != 2 && *(_DWORD *)(v4 + 24) != 3 && (unsigned int)(*(_DWORD *)(v4 + 24) - 4) > 1 )
    {
      return 0LL;
    }
    if ( !HalpResumeStructuresAllocated )
    {
      v7 = HalpBuildResumeStructures();
      if ( v7 < 0 )
      {
        if ( v5 == 2 )
        {
          KeBugCheckEx(0x5Cu, 0x10CuLL, v7, 0LL, 0LL);
        }
        return 0LL;
      }
      HalpResumeStructuresAllocated = 1;
    }
    if ( v5 == 2 )
    {
      HalpEfiLockOutRuntimeCallsForSystemSleep(0LL, v4, a3, a4);
      if ( (HalpPlatformFlags & 1) != 0 )
      {
        v8 = 0;
LABEL_19:
        HalpInterruptMaskAcpi(v8);
      }
    }
  }
  return 0LL;
}
