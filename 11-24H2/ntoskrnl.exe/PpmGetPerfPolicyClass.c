/*
 * XREFs of PpmGetPerfPolicyClass
 * Callers:
 *     PpmPerfApplyDomainState
 *     PpmPerfApplyLatencyHint
 *     PpmPerfCalculateQosClassPolicies
 *     PpmPerfResizeHistory
 *     PpmPerfSelectProcessorState
 * Callees:
 *     <none>
 */

char __fastcall PpmGetPerfPolicyClass(_BYTE *a1)
{
  char v1; // al
  char v3; // cl

  v1 = 0;
  if ( a1 && a1[68] )
  {
    v3 = 1;
    if ( (unsigned __int8)PpmMaxCoreClasses > 1u )
    {
      v1 = a1[88];
      goto LABEL_8;
    }
    if ( (unsigned __int8)PpmHeteroNominalPerformanceClasses > 1u && *(_QWORD *)a1 )
    {
      v1 = *(_BYTE *)(*(_QWORD *)a1 + 301LL);
LABEL_8:
      if ( v1 )
      {
        return v3;
      }
    }
  }
  return v1;
}
