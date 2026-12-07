/*
 * XREFs of GetAppCompatFlags
 * Callers:
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?vIFIMetricsToTextMetricWStrict@@YAXAEAVRFONTOBJ@@AEAVUDCOBJ@@PEAUtagTEXTMETRICW@@PEAU_IFIMETRICS@@@Z
 *     xxxCreateWindowEx
 *     xxxDoScrollMenu
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetAppCompatFlags(struct tagTHREADINFO *a1, __int64 a2)
{
  if ( !a1 )
  {
    a1 = PtiCurrent(0LL, a2);
  }
  return *((unsigned int *)a1 + 172);
}
