/*
 * XREFs of RtlFindAceBySid
 * Callers:
 *     RtlpSetSecurityObject
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 * Callees:
 *     memcmp
 *     RtlEqualSid
 */

unsigned __int8 *__fastcall RtlFindAceBySid(ACL *a1, _WORD *a2, unsigned int *a3)
{
  unsigned int AceCount; // ebp
  ACL *v6; // rbx
  unsigned int v7; // edi
  int v8; // r15d
  unsigned int AclRevision; // eax
  __int64 v10; // rcx
  _WORD *v11; // rcx

  if ( a1 )
  {
    AceCount = a1->AceCount;
    v6 = a1 + 1;
    v7 = 0;
    v8 = 4089359;
    while ( 1 )
    {
      if ( v7 >= AceCount )
      {
        return 0LL;
      }
      AclRevision = v6->AclRevision;
      if ( (unsigned __int8)AclRevision <= 0x15u && _bittest(&v8, AclRevision) )
      {
        v10 = 8LL;
      }
      else if ( (_BYTE)AclRevision == 4 )
      {
        v10 = 12LL;
      }
      else
      {
        if ( (unsigned __int8)(AclRevision - 5) > 3u
          && (unsigned __int8)(AclRevision - 11) > 1u
          && (unsigned __int8)(AclRevision - 15) > 1u )
        {
          goto LABEL_16;
        }
        v10 = 16LL * (*(_DWORD *)&v6[1].AclRevision & 1) + ((8LL * (*(_DWORD *)&v6[1].AclRevision & 2)) | 0xC);
      }
      v11 = (_WORD *)((char *)v6 + v10);
      if ( v11 )
      {
        if ( a3 )
        {
          if ( v7 >= *a3 && RtlEqualSid(v11, a2) )
          {
            *a3 = v7;
            return (unsigned __int8 *)v6;
          }
        }
        else if ( *v11 == *a2 && !memcmp(v11, a2, 4 * ((unsigned __int64)(unsigned __int16)*v11 >> 8) + 8) )
        {
          return (unsigned __int8 *)v6;
        }
      }
LABEL_16:
      ++v7;
      v6 = (ACL *)((char *)v6 + v6->AclSize);
    }
  }
  return 0LL;
}
