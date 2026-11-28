/*
 * XREFs of InetStartInspectModule @ 0x140145C80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14015B32C (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  char v0; // si
  char v1; // bp
  int started; // ebx
  PDEVICE_OBJECT v3; // rcx
  unsigned __int16 v4; // dx
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx

  v0 = 0;
  v1 = 0;
  started = WfpAleInitialize();
  if ( started >= 0 )
  {
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v4 = 11;
        goto LABEL_13;
      }
    }
    else
    {
      v0 = 1;
      started = WfpStartStreamShim(
                  InetInspectInjectSend,
                  InetInspectInjectReceive,
                  InetInspectInjectDisconnect,
                  InetInspectInjectRemoteDisconnect,
                  InetInspectSendComplete,
                  InetInspectReceiveComplete,
                  InetInspectDisconnectComplete,
                  InetInspectReferenceEndpoint,
                  InetInspectDereferenceEndpoint,
                  WfpAleOobAcquireStreamEndpoint,
                  WfpShimIndicateDiscardGeneral,
                  FwpsFreeCloneNetBufferList0,
                  TcpipDriverObject);
      if ( started >= 0 )
      {
        v1 = 1;
        goto LABEL_14;
      }
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v4 = 10;
LABEL_13:
        WPP_SF_d(*((_QWORD *)v3 + 3), v4, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
      }
    }
LABEL_14:
    if ( started < 0 )
    {
      if ( v1 )
        WfpStopStreamShim();
      if ( v0 )
        InetStopInspectionModule();
      WfpAleUninitialize();
    }
    else
    {
      started = EQoSStartModules();
      if ( started >= 0 )
      {
        InetStartedModules |= 1uLL;
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v6 = 13;
LABEL_30:
          WPP_SF_d(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
          return (unsigned int)started;
        }
      }
    }
    return (unsigned int)started;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v6 = 12;
    goto LABEL_30;
  }
  return (unsigned int)started;
}
