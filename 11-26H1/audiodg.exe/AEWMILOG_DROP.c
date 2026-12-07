/*
 * XREFs of ?AEWMILOG_DROP@@YAXKPEAXE_K1@Z
 * Callers:
 *     ?ReleaseOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 *     ?ReleaseOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 *     ?ReleaseOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callees:
 *     memset_0
 */

void __fastcall AEWMILOG_DROP(__int64 a1, void *a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  _EVENT_TRACE_HEADER EventTrace; // [rsp+20h] [rbp-58h] BYREF
  void *v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]
  unsigned __int64 v11; // [rsp+68h] [rbp-10h]

  if ( g_u32AEWMILogLevel >= 5 )
  {
    memset_0(&EventTrace, 0, 0x40uLL);
    EventTrace.UserTime = 0x20000;
    EventTrace.Size = 80;
    v11 = a5;
    EventTrace.24 = (_EVENT_TRACE_HEADER::$146F82FB58FCEC23F5D30A6BD72C4E4F)AEWMIGUID_DROP;
    LOWORD(EventTrace.Version) = 1280;
    v8 = a2;
    v9 = 0;
    v10 = a4;
    TraceEvent(g_hAEWMITraceHandle, &EventTrace);
  }
}
