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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  struct _RECTL *v11; // [rsp+20h] [rbp-28h]
  unsigned __int64 v12; // [rsp+30h] [rbp-18h] BYREF

  MonitorRegion = (struct HOBJ__ *)CreateMonitorRegion((__int64)a1);
  if ( (unsigned int)GreCombineRgn(a2, a3, (HRGN)MonitorRegion, 1LL) )
  {
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v12, (__int64)a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    GreOffsetRgn((__int64)a2, -(int)v12, -HIDWORD(v12));
  }
  else
  {
    LODWORD(v11) = 0;
    GreSetRectRgn((__int64)a2, 0, 0, 0, v11);
  }
  GreDeleteObject(MonitorRegion, v8, v9, v10);
}
