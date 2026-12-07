/*
 * XREFs of ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RescaleIconMetrics@@YAXPEAUtagICONMETRICSW@@@Z
 *     ?SetWindowMetricFont@@YAHPEAU_UNICODE_STRING@@IPEAUtagLOGFONTW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     SetIconMetrics
 *     xxxInternalInvalidate
 */

__int64 __fastcall SPISetIconMetrics(struct _UNICODE_STRING *a1, struct tagICONMETRICSW *a2, int a3)
{
  struct tagWND *v4; // rdi
  unsigned int v5; // esi
  BOOL v8; // eax
  int v9; // esi
  int v10; // esi
  int v11; // esi

  v4 = 0LL;
  v5 = 0;
  RescaleIconMetrics(a2);
  v8 = a3 == 0;
  if ( a3 )
  {
    v9 = SetWindowMetricInt(a1, 64LL, a2->iHorzSpacing);
    v10 = SetWindowMetricInt(a1, 65LL, a2->iVertSpacing) & v9;
    v11 = SetWindowMetricInt(a1, 66LL, a2->iTitleWrap) & v10;
    v5 = SetWindowMetricFont(a1, 0x9Au, &a2->lfFont) & v11;
    v8 = v5;
  }
  if ( v8 )
  {
    SetIconMetrics(a1, a2);
    if ( *((_QWORD *)PtiCurrent() + 62) )
    {
      v4 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
    }
    xxxInternalInvalidate(v4, (HRGN)1, 0x10485u);
  }
  return v5;
}
