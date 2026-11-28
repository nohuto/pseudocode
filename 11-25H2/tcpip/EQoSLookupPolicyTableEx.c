/*
 * XREFs of EQoSLookupPolicyTableEx @ 0x140108BD8
 * Callers:
 *     EQoSPolicyFindUrlMatch @ 0x140131E04 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpTrimUserPolicyList @ 0x1401336D8 (EQoSpTrimUserPolicyList.c)
 *     EQoSpMergePolicyTableList @ 0x140133F00 (EQoSpMergePolicyTableList.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x14016E938 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x14016E9B4 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpBuildFinalTables @ 0x1402591B8 (EQoSpBuildFinalTables.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSLookupPolicyTableEx(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *i; // rbx
  void *v8; // rcx

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
    {
      v8 = (void *)i[4];
      if ( !v8 )
        break;
      if ( RtlEqualSid(v8, a2) )
        return i;
    }
    if ( a3 )
      *a3 = i;
    return 0LL;
  }
  result = (_QWORD *)a1[1];
  if ( result == a1 || result[4] )
  {
    if ( a3 )
      *a3 = a1;
    return 0LL;
  }
  return result;
}
