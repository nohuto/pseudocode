/*
 * XREFs of IPSecInitializeTaskOffloadModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecDeregisterOffloadNlClient
 *     IPSecRegisterOffloadNlClient
 *     IPSecUpdateOffloadStatus
 *     WfpCreateFastRWLock
 *     WfpReportErrorIPSec
 *     WPP_SF_
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  __int64 v7; // rdi
  __int64 FastRWLock; // rax

  v4 = 0LL;
  if ( *a1 )
  {
    *a1 = 1;
    return v4;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids);
  }
  v7 = IPSecRegisterOffloadNlClient((__int64)v6, a2, a3, a4);
  if ( v7 )
  {
    goto LABEL_12;
  }
  IPSecUpdateOffloadStatus();
  if ( !gItomIfdbInitialized )
  {
    FastRWLock = WfpCreateFastRWLock(&gItomIfdbLock);
    v7 = FastRWLock;
    if ( !FastRWLock )
    {
      gIPSecIfdbEpoch = 1;
      qword_14022FA28 = (__int64)&gIPSecItomIfDb;
      v4 = 0LL;
      gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
      gItomIfdbInitialized = 1;
      goto LABEL_8;
    }
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb", 153LL);
LABEL_12:
    v4 = v7;
    IPSecDeregisterOffloadNlClient();
    WfpReportErrorIPSec(v7, "IPSecInitializeTaskOffloadModule", 339LL);
    return v4;
  }
LABEL_8:
  *a1 = 1;
  return v4;
}
