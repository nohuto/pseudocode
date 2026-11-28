/*
 * XREFs of ??$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESSING_CONFIG@@@Z @ 0x180511F7C
 * Callers:
 *     ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ @ 0x180511FC4 (--1-$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18051353C (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x180513DF0 (-_StandardDestroyCB@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAH.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ @ 0x1805120BC (--1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ.c)
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<STR_RESULTS_PROCESSING_CONFIG>(STR_RESULTS_PROCESSING_CONFIG *a1)
{
  if ( a1 )
  {
    STR_RESULTS_PROCESSING_CONFIG::~STR_RESULTS_PROCESSING_CONFIG(a1);
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
}
