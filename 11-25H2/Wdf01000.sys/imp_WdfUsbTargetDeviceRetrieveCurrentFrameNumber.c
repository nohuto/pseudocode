/*
 * XREFs of imp_WdfUsbTargetDeviceRetrieveCurrentFrameNumber
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall imp_WdfUsbTargetDeviceRetrieveCurrentFrameNumber(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFUSBDEVICE__ *UsbDevice,
        unsigned int *CurrentFrameNumber)
{
  int (__fastcall *m_QueryBusTime)(void *, unsigned int *); // rax
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+40h] [rbp+8h] BYREF
  FxUsbDevice *pUsbDevice; // [rsp+50h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pUsbDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)UsbDevice,
    0x1202u,
    (void **)&pUsbDevice,
    &pFxDriverGlobals);
  if ( !CurrentFrameNumber )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  m_QueryBusTime = pUsbDevice->m_QueryBusTime;
  if ( m_QueryBusTime )
  {
    return ((__int64 (__fastcall *)(void *, unsigned int *))m_QueryBusTime)(
             pUsbDevice->m_BusInterfaceContext,
             CurrentFrameNumber);
  }
  else
  {
    return 3221225473LL;
  }
}
