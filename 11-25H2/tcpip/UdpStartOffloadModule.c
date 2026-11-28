/*
 * XREFs of UdpStartOffloadModule @ 0x140157030
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 */

__int64 UdpStartOffloadModule()
{
  int v0; // ebx
  PDEVICE_OBJECT v1; // rcx
  unsigned __int16 v2; // dx

  qword_14022D6D8 = (__int64)&qword_14022D6D0;
  qword_14022D6D0 = (__int64)&qword_14022D6D0;
  KeInitializeSpinLock(&qword_14022D6E0);
  v0 = NetioInitializeWorkQueue(&unk_14022D6A0, UdpOffloadWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    UdpUsoEpoch = 1;
    v0 = KfdRegisterUsoIncompatCalloutNotify(UdpIncompatibleUsoCalloutNotify);
    if ( v0 >= 0 )
    {
      v0 = KfdRegisterUroIncompatCalloutNotify(UdpIncompatibleUroCalloutNotify);
      if ( v0 >= 0 )
      {
        UdpStartedModules |= 0x200uLL;
        return (unsigned int)v0;
      }
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_17;
      }
      v2 = 12;
    }
    else
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_17;
      }
      v2 = 11;
    }
    WPP_SF_d(*((_QWORD *)v1 + 3), v2, (__int64)&WPP_625d22f7b682347fdef00845aeef8516_Traceguids, v0);
LABEL_17:
    NetioShutdownWorkQueue(&unk_14022D6A0);
    return (unsigned int)v0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_625d22f7b682347fdef00845aeef8516_Traceguids, v0);
  }
  return (unsigned int)v0;
}
