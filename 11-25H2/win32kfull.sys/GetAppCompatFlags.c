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

__int64 __fastcall GetAppCompatFlags(struct tagTHREADINFO *a1)
{
  if ( !a1 )
  {
    a1 = PtiCurrent();
  }
  return *((unsigned int *)a1 + 172);
}
