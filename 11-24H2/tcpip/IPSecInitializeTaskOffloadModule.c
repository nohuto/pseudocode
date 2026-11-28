/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x14026DBD8
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x14011FCB8 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecUpdateOffloadStatus @ 0x140268D88 (IPSecUpdateOffloadStatus.c)
 *     IPSecDeregisterOffloadNlClient @ 0x140270530 (IPSecDeregisterOffloadNlClient.c)
 *     IPSecRegisterOffloadNlClient @ 0x140270558 (IPSecRegisterOffloadNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  __int64 FastRWLock; // rax

  v1 = 0LL;
  if ( *a1 )
  {
    *a1 = 1;
    return v1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids);
  }
  v3 = IPSecRegisterOffloadNlClient();
  if ( v3 )
    goto LABEL_12;
  IPSecUpdateOffloadStatus();
  if ( !gItomIfdbInitialized )
  {
    FastRWLock = WfpCreateFastRWLock(&gItomIfdbLock);
    v3 = FastRWLock;
    if ( !FastRWLock )
    {
      gIPSecIfdbEpoch = 1;
      qword_14022FB58 = (__int64)&gIPSecItomIfDb;
      v1 = 0LL;
      gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
      gItomIfdbInitialized = 1;
      goto LABEL_8;
    }
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb", 153LL);
LABEL_12:
    v1 = v3;
    IPSecDeregisterOffloadNlClient();
    WfpReportErrorIPSec(v3, "IPSecInitializeTaskOffloadModule", 339LL);
    return v1;
  }
LABEL_8:
  *a1 = 1;
  return v1;
}
