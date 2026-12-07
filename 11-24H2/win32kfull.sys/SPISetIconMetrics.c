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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx

  v4 = 0LL;
  v5 = 0;
  RescaleIconMetrics(a2);
  v8 = a3 == 0;
  if ( a3 )
  {
    v9 = SetWindowMetricInt(a1, 0x40u, a2->iHorzSpacing);
    v10 = SetWindowMetricInt(a1, 0x41u, a2->iVertSpacing) & v9;
    v11 = SetWindowMetricInt(a1, 0x42u, a2->iTitleWrap) & v10;
    v5 = SetWindowMetricFont(a1, 0x9Au, &a2->lfFont) & v11;
    v8 = v5;
  }
  if ( v8 )
  {
    SetIconMetrics(a1, a2);
    if ( *((_QWORD *)PtiCurrent(v13, v12) + 62) )
    {
      v4 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v15, v14) + 62) + 8LL) + 24LL);
    }
    xxxInternalInvalidate(v4, (HRGN)1, 0x10485u);
  }
  return v5;
}
