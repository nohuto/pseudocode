/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x14004C5C4
 * Callers:
 *     QimInspectBindEndpoint @ 0x14004CF00 (QimInspectBindEndpoint.c)
 *     EQoSPolicyUDPPartialMatch @ 0x14011068C (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     EQoSMatchNetPolicy @ 0x14004B190 (EQoSMatchNetPolicy.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 */

void __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  void *v5; // rbp
  PVOID *i; // rbx
  PVOID v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // r8
  __int16 v10; // ax
  __int64 v11; // r8

  if ( a2 && (v5 = *(void **)(a1 + 56)) != 0LL )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v7 = i[4];
      if ( !v7 )
        break;
      if ( RtlEqualSid(v7, v5) )
        goto LABEL_5;
    }
  }
  else
  {
    i = (PVOID *)qword_14022FFC8;
    if ( (PVOID *)qword_14022FFC8 != &EQoSPolicyTableList && !*(_QWORD *)(qword_14022FFC8 + 32) )
    {
LABEL_5:
      if ( i )
      {
        v8 = EQoSMatchNetPolicy((__int64)i, (__int16 *)a1);
        v9 = v8;
        if ( v8 )
        {
          if ( !*((_WORD *)v8 + 28) && *((_WORD *)v8 + 31) )
            goto LABEL_19;
          v10 = *((_WORD *)v8 + 34);
          if ( *(char *)a1 < 0 )
          {
            if ( v10 && (v9[9] & 1) == 0 || *((_WORD *)v9 + 48) && (*((_DWORD *)v9 + 25) & 1) == 0 )
              goto LABEL_19;
          }
          else if ( v10 || *((_WORD *)v9 + 48) )
          {
            goto LABEL_19;
          }
          *(_DWORD *)a3 |= 1u;
LABEL_19:
          if ( (*(_DWORD *)a3 & 1) != 0 )
          {
            RoReferenceEx(v9[17] + 32);
            *(_QWORD *)(a3 + 8) = *(_QWORD *)(v11 + 136);
          }
          else
          {
            *(_DWORD *)a3 |= 2u;
          }
        }
      }
    }
  }
}
