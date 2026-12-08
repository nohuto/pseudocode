/*
 * XREFs of PspGetJobSilo
 * Callers:
 *     CmpGetRegistryNamespaceRootForSilo
 *     NtQueryInformationJobObject
 *     PsGetJobSilo
 *     PsGetParentSilo
 *     PsGetProcessSilo
 *     PsIsProcessInSilo
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetJobSilo(PEJOB a1)
{
  for ( ; a1; a1 = a1->ParentJob )
  {
    if ( (a1->JobFlags & 0x40000000) != 0 )
    {
      break;
    }
  }
  return (__int64)a1;
}
