/*
 * XREFs of SeCompareSigningLevels
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiCreateSystemSection
 *     MiValidateExistingImage
 *     MiValidateSectionSigningPolicy
 *     MiWriteSegmentSignatureFlags
 *     NtCreateUserProcess
 *     NtSetCachedSigningLevel2
 *     PsCheckProcessFileSigningLevel
 *     PsConvertToGuiThread
 *     SeGetImageRequiredSigningLevel
 *     SepCheckAndSetAuditModeForProcess
 *     SepIsImageInMinTcbList
 *     SepIsMinTCB
 *     SeQuerySigningPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeCompareSigningLevels(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140F050A0 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
