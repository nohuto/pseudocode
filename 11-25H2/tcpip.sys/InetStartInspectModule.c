/*
 * XREFs of InetStartInspectModule
 * Callers:
 *     <none>
 * Callees:
 *     EQoSStartModules
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     WfpAleInitialize
 *     WfpAleUninitialize
 *     WPP_SF_d
 */

__int64 InetStartInspectModule()
{
  char v0; // si
  char v1; // bp
  int started; // ebx
  __int64 v3; // rdx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx

  v0 = 0;
  v1 = 0;
  started = WfpAleInitialize();
  if ( started >= 0 )
  {
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v5 = 11;
        goto LABEL_13;
      }
    }
    else
    {
      v0 = 1;
      started = WfpStartStreamShim(
                  (__int64)InetInspectInjectSend,
                  (__int64)InetInspectInjectReceive,
                  (__int64)InetInspectInjectDisconnect,
                  (__int64)InetInspectInjectRemoteDisconnect,
                  (__int64)InetInspectSendComplete,
                  (__int64)InetInspectReceiveComplete,
                  (__int64)InetInspectDisconnectComplete,
                  (__int64)InetInspectReferenceEndpoint,
                  (__int64)InetInspectDereferenceEndpoint,
                  (__int64)WfpAleOobAcquireStreamEndpoint,
                  (__int64)WfpShimIndicateDiscardGeneral,
                  (__int64)FwpsFreeCloneNetBufferList0,
                  (__int64)TcpipDriverObject);
      if ( started >= 0 )
      {
        v1 = 1;
        goto LABEL_14;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v5 = 10;
LABEL_13:
        WPP_SF_d(v4->Logger, v5, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
      }
    }
LABEL_14:
    if ( started < 0 )
    {
      if ( v1 )
      {
        WfpStopStreamShim();
      }
      if ( v0 )
      {
        InetStopInspectionModule();
      }
      WfpAleUninitialize();
    }
    else
    {
      started = EQoSStartModules((__int64)v4, v3);
      if ( started >= 0 )
      {
        InetStartedModules |= 1uLL;
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          v7 = 13;
LABEL_30:
          WPP_SF_d(v6->Logger, v7, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
          return (unsigned int)started;
        }
      }
    }
    return (unsigned int)started;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v7 = 12;
    goto LABEL_30;
  }
  return (unsigned int)started;
}
