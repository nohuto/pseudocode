/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     inflate_table
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpLangFallbackListAppendNode
 *     RtlCanonicalizeDomainName
 *     RtlCultureNameToLCID
 *     RtlpMatchUILanguage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     strtok_s
 * Callees:
 *     __report_securityfailure
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8u);
}
