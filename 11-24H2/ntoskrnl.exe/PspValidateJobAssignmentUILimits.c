/*
 * XREFs of PspValidateJobAssignmentUILimits
 * Callers:
 *     PspAssignProcessToJob
 * Callees:
 *     PspDoesJobHierarchyPermitUILimits
 */

char __fastcall PspValidateJobAssignmentUILimits(_EJOB *a1, _EJOB *a2, int a3)
{
  unsigned int v3; // ecx

  if ( a3 != 4 || (a1->JobFlags & 0x10) == 0 )
  {
    return 1;
  }
  v3 = a1->JobFlags2 & 0x10;
  if ( (a2->JobFlags & 0x10) == 0 )
  {
    return PspDoesJobHierarchyPermitUILimits((unsigned __int64 *)a2, v3 != 0 ? 1 : 3);
  }
  if ( v3 )
  {
    return 0;
  }
  return (a2->JobFlags2 & 0x10) != 0;
}
