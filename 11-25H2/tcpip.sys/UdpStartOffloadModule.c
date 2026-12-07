/*
 * XREFs of UdpStartOffloadModule
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d
 */

__int64 UdpStartOffloadModule()
{
  int v0; // ebx
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  unsigned __int16 v2; // dx

  qword_14022D6D8 = (__int64)&qword_14022D6D0;
  qword_14022D6D0 = (__int64)&qword_14022D6D0;
  KeInitializeSpinLock(&qword_14022D6E0);
  v0 = NetioInitializeWorkQueue(
         (__int64)&unk_14022D6A0,
         (__int64)UdpOffloadWorkQueueRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  if ( v0 >= 0 )
  {
    UdpUsoEpoch = 1;
    v0 = KfdRegisterUsoIncompatCalloutNotify((__int64)UdpIncompatibleUsoCalloutNotify);
    if ( v0 >= 0 )
    {
      v0 = KfdRegisterUroIncompatCalloutNotify((__int64)UdpIncompatibleUroCalloutNotify);
      if ( v0 >= 0 )
      {
        UdpStartedModules |= 0x200uLL;
        return (unsigned int)v0;
      }
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_17;
      }
      v2 = 12;
    }
    else
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_17;
      }
      v2 = 11;
    }
    WPP_SF_d(v1->Logger, v2, (__int64)&WPP_625d22f7b682347fdef00845aeef8516_Traceguids, v0);
LABEL_17:
    NetioShutdownWorkQueue((__int64)&unk_14022D6A0);
    return (unsigned int)v0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_625d22f7b682347fdef00845aeef8516_Traceguids, v0);
  }
  return (unsigned int)v0;
}
