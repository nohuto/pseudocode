/*
 * XREFs of EQoSpPolicyFindExactMatchByType @ 0x14004B0C4
 * Callers:
 *     EQoSPolicyFindExactMatch @ 0x1400A74D0 (EQoSPolicyFindExactMatch.c)
 * Callees:
 *     EQoSMatchNetPolicy @ 0x14004B190 (EQoSMatchNetPolicy.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 */

__int64 __fastcall EQoSpPolicyFindExactMatchByType(__int64 a1, char a2)
{
  void *v3; // rsi
  PVOID *i; // rbx
  __int64 v5; // rax
  PVOID v7; // rcx
  __int64 v8; // r8

  if ( a2 )
  {
    v3 = *(void **)(a1 + 56);
    if ( v3 )
    {
      for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
      {
        v7 = i[4];
        if ( !v7 )
          break;
        if ( RtlEqualSid(v7, v3) )
          goto LABEL_5;
      }
      return 0LL;
    }
  }
  i = (PVOID *)qword_14022FFC8;
  if ( (PVOID *)qword_14022FFC8 == &EQoSPolicyTableList || *(_QWORD *)(qword_14022FFC8 + 32) )
    return 0LL;
LABEL_5:
  if ( !i )
    return 0LL;
  v5 = EQoSMatchNetPolicy(i, a1);
  if ( !v5 )
    return 0LL;
  RoReferenceEx(*(_QWORD *)(v5 + 136) + 32LL);
  return *(_QWORD *)(v8 + 136);
}
