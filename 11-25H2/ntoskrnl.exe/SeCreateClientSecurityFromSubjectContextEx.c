/*
 * XREFs of SeCreateClientSecurityFromSubjectContextEx
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlSidDominatesForTrust
 *     SepCreateClientSecurityEx
 */

__int64 __fastcall SeCreateClientSecurityFromSubjectContextEx(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  void *v4; // rbx
  unsigned __int8 *SourceSid; // r14
  char v6; // r15
  int v11; // ebp
  unsigned __int8 *v12; // r11
  int ClientSecurity; // edi
  BOOLEAN DominatesTrust; // [rsp+90h] [rbp+8h] BYREF

  v4 = *(void **)a1;
  SourceSid = 0LL;
  v6 = 0;
  DominatesTrust = 0;
  if ( !v4 )
  {
    v4 = *(void **)(a1 + 16);
  }
  ObfReferenceObjectWithTag(v4, 'cCeS');
  if ( *(_QWORD *)a1 )
  {
    v11 = 2;
    RtlSidDominatesForTrust(
      *(PSID *)(*(_QWORD *)(a1 + 16) + 1104LL),
      *(PSID *)(*(_QWORD *)a1 + 1104LL),
      &DominatesTrust);
    if ( !DominatesTrust )
    {
      v6 = 1;
      SourceSid = v12;
    }
  }
  else
  {
    v11 = 1;
  }
  ClientSecurity = SepCreateClientSecurityEx(
                     (__int64)v4,
                     a2,
                     a3,
                     v11,
                     0,
                     *(_DWORD *)(a1 + 8),
                     1,
                     0LL,
                     v6,
                     SourceSid,
                     a4);
  if ( ClientSecurity < 0 || !*(_BYTE *)(a4 + 8) )
  {
    ObfDereferenceObjectWithTag(v4, 'cCeS');
  }
  return (unsigned int)ClientSecurity;
}
