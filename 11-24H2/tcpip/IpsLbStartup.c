/*
 * XREFs of IpsLbStartup @ 0x1401B3DD4
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IpsLbCleanup @ 0x1401B34B0 (IpsLbCleanup.c)
 *     IpsLbRegisterChangeNotification @ 0x1401B3D1C (IpsLbRegisterChangeNotification.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IpsLbStartNmrClient @ 0x14025FFE0 (IpsLbStartNmrClient.c)
 */

__int64 IpsLbStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  int started; // eax
  unsigned int v2; // ebx
  PDEVICE_OBJECT v3; // rcx
  unsigned __int16 v4; // dx

  v0 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  memset(&IpsLbGlobalState, 0, 0xF8uLL);
  KeInitializeSpinLock(&qword_14022ED88);
  dword_14022ED90 = 0;
  IpsLbGlobalState = v0;
  started = IpsLbRegisterChangeNotification();
  v2 = started;
  if ( started < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
    {
      goto LABEL_12;
    }
    v4 = 18;
    goto LABEL_11;
  }
  started = IpsLbStartNmrClient();
  v2 = started;
  if ( started >= 0 )
  {
    byte_14022ED98 = 1;
    return v2;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v4 = 19;
LABEL_11:
    WPP_SF_d(*((_QWORD *)v3 + 3), v4, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, started);
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v2);
  }
  IpsLbCleanup();
  return v2;
}
