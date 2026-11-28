/*
 * XREFs of ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ @ 0x180522584
 * Callers:
 *     _COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement_::_1_::dtor$1 @ 0x18060C15E (_COpenSearchLocationCreator--_ParseMSExtensionResultsProcessingElement_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>::~CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>(
        STR_RESULTS_PROCESSING_CONFIG **a1)
{
  STR_RESULTS_PROCESSING_CONFIG *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CTContainer_PolicyNewMem::Destroy<STR_RESULTS_PROCESSING_CONFIG>(v2);
}
