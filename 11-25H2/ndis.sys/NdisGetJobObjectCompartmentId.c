/*
 * XREFs of NdisGetJobObjectCompartmentId
 * Callers:
 *     ?ndisNsiGetAllJobInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 *     NdisGetProcessObjectCompartmentId
 * Callees:
 *     NdisGetSessionCompartmentId
 */

__int64 __fastcall NdisGetJobObjectCompartmentId(__int64 a1)
{
  unsigned int *JobProperty; // rax
  unsigned int v3; // ebx
  unsigned int JobSessionId; // eax

  JobProperty = (unsigned int *)PsGetJobProperty(a1, 1833133134LL);
  if ( JobProperty )
  {
    v3 = *JobProperty;
    ObfDereferenceObject(JobProperty);
    return v3;
  }
  else
  {
    JobSessionId = PsGetJobSessionId(a1);
    return NdisGetSessionCompartmentId(JobSessionId);
  }
}
