/*
 * XREFs of RtlTestProtectedAccess
 * Callers:
 *     EtwCheckSecurityLoggerAccess
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PopBlackBoxUpdate
 *     PspCheckForInvalidAccessByProtection
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspValidateCreateProcessProtection
 *     PsTestProtectedProcessIncompatibility
 * Callees:
 *     <none>
 */

BOOLEAN RtlTestProtectedAccess(PS_PROTECTION Source, PS_PROTECTION Target)
{
  int v3; // eax

  if ( (Target.Level & 7) == 0 )
  {
    return 1;
  }
  if ( (unsigned __int8)(Source.Level & 7) < (unsigned __int8)(Target.Level & 7) )
  {
    return 0;
  }
  v3 = *((_DWORD *)&RtlProtectedAccess + 3 * ((unsigned __int64)Source.Level >> 4));
  return _bittest(&v3, Target.Level >> 4);
}
