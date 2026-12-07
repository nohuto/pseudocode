/*
 * XREFs of SepUpdateSiloInClientSecurity
 * Callers:
 *     AlpcpExposeTokenAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     SeCreateClientSecurityEx
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObRetagReferences
 *     PsIsHostSilo
 *     SeGetTokenControlInformation
 *     SepCopyClientTokenAndSetSilo
 *     SeQueryServerSiloToken
 */

__int64 __fastcall SepUpdateSiloInClientSecurity(__int64 a1, _EJOB *a2)
{
  _QWORD *v2; // rbp
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rbx
  PESILO pServerSilo; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 16);
  pServerSilo = 0LL;
  v11 = 0LL;
  v5 = v2[3];
  v12 = v5;
  v6 = SeQueryServerSiloToken(v2, &pServerSilo);
  if ( v6 >= 0 )
  {
    if ( PsIsHostSilo(pServerSilo) )
    {
      if ( (_DWORD)v5 == 999 && !HIDWORD(v12) )
      {
        v6 = SepCopyClientTokenAndSetSilo((__int64)v2, *(_DWORD *)(a1 + 4), a2, (PVOID *)&v11);
        if ( v6 >= 0 )
        {
          v8 = v11;
          ObRetagReferences(v11, v7, 1665361235LL);
          *(_QWORD *)(a1 + 16) = v8;
          *(_BYTE *)(a1 + 24) = 0;
          ObfDereferenceObjectWithTag(v2, 'cCeS');
          SeGetTokenControlInformation(v8, a1 + 28);
        }
      }
    }
  }
  return (unsigned int)v6;
}
