/*
 * XREFs of EQoSpPolicyFindExactMatchByType
 * Callers:
 *     EQoSPolicyFindExactMatch
 * Callees:
 *     EQoSMatchNetPolicy
 *     RoReferenceEx
 */

__int64 __fastcall EQoSpPolicyFindExactMatchByType(__int64 a1, char a2)
{
  void *v3; // rsi
  PVOID *i; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  PVOID v8; // rcx
  __int64 v9; // r8

  if ( a2 )
  {
    v3 = *(void **)(a1 + 56);
    if ( v3 )
    {
      for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
      {
        v8 = i[4];
        if ( !v8 )
        {
          break;
        }
        if ( RtlEqualSid(v8, v3) )
        {
          goto LABEL_5;
        }
      }
      return 0LL;
    }
  }
  i = (PVOID *)qword_14022FFC8;
  if ( (PVOID *)qword_14022FFC8 == &EQoSPolicyTableList || *(_QWORD *)(qword_14022FFC8 + 32) )
  {
    return 0LL;
  }
LABEL_5:
  if ( !i )
  {
    return 0LL;
  }
  v5 = EQoSMatchNetPolicy((__int64)i, (__int16 *)a1);
  if ( !v5 )
  {
    return 0LL;
  }
  RoReferenceEx((volatile signed __int32 *)(v5[17] + 32), v6, v5);
  return *(_QWORD *)(v9 + 136);
}
