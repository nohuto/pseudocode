/*
 * XREFs of ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ
 * Callers:
 *     _COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement_::_1_::dtor$1
 * Callees:
 *     ??$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESSING_CONFIG@@@Z
 */

void __fastcall CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>::~CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>(
        STR_RESULTS_PROCESSING_CONFIG **a1)
{
  STR_RESULTS_PROCESSING_CONFIG *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CTContainer_PolicyNewMem::Destroy<STR_RESULTS_PROCESSING_CONFIG>(v2);
}
