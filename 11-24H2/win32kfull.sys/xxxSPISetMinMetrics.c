/*
 * XREFs of ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?RescaleMinMetrics@@YAXPEAUtagMINIMIZEDMETRICS@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 */

__int64 __fastcall xxxSPISetMinMetrics(struct _UNICODE_STRING *a1, struct tagMINIMIZEDMETRICS *a2, int a3)
{
  unsigned int v6; // edi
  BOOL v7; // eax
  int v8; // edi
  int v9; // edi
  int v10; // edi

  v6 = 0;
  RescaleMinMetrics(a2);
  v7 = a3 == 0;
  if ( a3 )
  {
    v8 = SetWindowMetricInt(a1, 0x92u, a2->iWidth);
    v9 = SetWindowMetricInt(a1, 0x93u, a2->iHorzGap) & v8;
    v10 = SetWindowMetricInt(a1, 0x94u, a2->iVertGap) & v9;
    v6 = SetWindowMetricInt(a1, 0x96u, a2->iArrange) & v10;
    v7 = v6;
  }
  if ( v7 )
  {
    xxxSetAndDrawMinMetrics(a1, a2);
  }
  return v6;
}
