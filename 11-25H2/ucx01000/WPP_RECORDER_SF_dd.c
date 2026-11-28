/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x140018D64
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x140008BA0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x140008F50 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x14000CAD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x14000DBF0 (_UcxStaticStreamsSetStreamInfo.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1400145F8 (Endpoint_StaticStreamsEnableUrb.c)
 *     RootHub_Evt20USBDIQueryInterfaceRequest @ 0x140016970 (RootHub_Evt20USBDIQueryInterfaceRequest.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x140016E80 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_StaticPdoSetup @ 0x140017F74 (RootHub_StaticPdoSetup.c)
 *     Usbd_BusQueryBusInformation @ 0x140020480 (Usbd_BusQueryBusInformation.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x140020E6C (USBPORTStyle_UsbFdoUserIoctl.c)
 *     UsbUserIoctl_CheckAndSetParamLength @ 0x140021594 (UsbUserIoctl_CheckAndSetParamLength.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp-10h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL, v13, v14);
}
