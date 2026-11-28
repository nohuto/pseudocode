/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1800CE54C
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1800D77A0 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800CA630 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

bool __fastcall IsInternalPenWithMatchingMonitor(HANDLE device)
{
  char v2; // bl
  POINTER_DEVICE_INFO pointerDevice; // [rsp+28h] [rbp-E0h] BYREF
  RECT pointerDeviceRect; // [rsp+468h] [rbp+360h] BYREF
  tagMONITORINFO mi; // [rsp+478h] [rbp+370h] BYREF
  RECT displayRect; // [rsp+4A0h] [rbp+398h] BYREF

  v2 = 0;
  memset_0(&pointerDevice, 0, sizeof(pointerDevice));
  if ( GetPointerDevice(device, &pointerDevice) )
  {
    if ( pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_INTEGRATED_PEN )
    {
      displayRect = 0LL;
      pointerDeviceRect = 0LL;
      if ( GetPointerDeviceRects(device, &pointerDeviceRect, &displayRect) )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        if ( GetMonitorInfoW(pointerDevice.monitor, &mi) )
        {
          pointerDeviceRect = mi.rcMonitor;
          return Geometry::operator==(&pointerDeviceRect, &displayRect);
        }
      }
    }
  }
  return v2;
}
