/*
 * XREFs of SeUnlockSubjectContext
 * Callers:
 *     CMFCheckAccess
 *     CmpCheckCreateAccess
 *     IopCreateSecurityCheck
 *     IopParseDevice
 *     NtSetInformationToken
 *     ObCheckCreateObjectAccess
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpVerifyCreatorAccessCheck
 *     PspIsContextAdmin
 *     SeAccessCheckWithHint
 *     SeAdjustAntiTamperCreatorAccess
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepCreateAppContainerToken
 *     SepMandatoryAccessCheck
 *     SepTrustLevelCheck
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

void __stdcall SeUnlockSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  ExReleaseResourceLite(*((PERESOURCE *)SubjectContext->PrimaryToken + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( SubjectContext->ClientToken )
  {
    ExReleaseResourceLite(*((PERESOURCE *)SubjectContext->ClientToken + 6));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
}
