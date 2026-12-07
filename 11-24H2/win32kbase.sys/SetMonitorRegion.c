/*
 * XREFs of ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GetMonitorDC
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     CreateMonitorRegion
 *     GetMonitorRectForDpi
 *     GreCombineRgn
 *     GreDeleteObject
 *     GreOffsetRgn
 *     GreSetRectRgn
 */

void __fastcall SetMonitorRegion(struct tagMONITOR *a1, HRGN a2, HRGN a3)
{
  struct HOBJ__ *MonitorRegion; // rsi
  unsigned int CurrentThreadCompositedDpiContext; // eax
  struct _RECTL *v8; // [rsp+20h] [rbp-28h]
  unsigned __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  MonitorRegion = (struct HOBJ__ *)CreateMonitorRegion((__int64)a1);
  if ( (unsigned int)GreCombineRgn(a2, a3, (HRGN)MonitorRegion, 1) )
  {
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v9, (__int64)a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    GreOffsetRgn((__int64)a2, -(int)v9, -HIDWORD(v9));
  }
  else
  {
    LODWORD(v8) = 0;
    GreSetRectRgn((__int64)a2, 0, 0, 0, v8);
  }
  GreDeleteObject(MonitorRegion);
}
