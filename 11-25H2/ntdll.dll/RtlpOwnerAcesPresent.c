/*
 * XREFs of RtlpOwnerAcesPresent
 * Callers:
 *     RtlOwnerAcesPresent
 *     RtlpNewSecurityObject
 * Callees:
 *     __security_check_cookie
 *     memcmp
 */

char __fastcall RtlpOwnerAcesPresent(unsigned __int8 a1, PACL a2)
{
  unsigned int AceCount; // esi
  PACL v4; // rdi
  unsigned int i; // ebx
  unsigned __int8 Sbz1; // bp
  unsigned __int8 AclRevision; // cl
  unsigned __int16 *p_AceCount; // rcx
  unsigned __int64 v9; // rax
  _DWORD Buf2[4]; // [rsp+20h] [rbp-28h] BYREF

  Buf2[0] = 257;
  Buf2[1] = 50331648;
  Buf2[2] = 4;
  if ( a2 )
  {
    AceCount = a2->AceCount;
    v4 = a2 + 1;
    for ( i = 0; ; ++i )
    {
      if ( i >= AceCount )
      {
        return 0;
      }
      Sbz1 = v4->Sbz1;
      if ( (Sbz1 & 8) == 0 )
      {
        break;
      }
LABEL_13:
      v4 = (PACL)((char *)v4 + v4->AclSize);
    }
    AclRevision = v4->AclRevision;
    if ( (unsigned __int8)(v4->AclRevision - 5) > 3u && (unsigned __int8)(AclRevision - 11) > 1u )
    {
      if ( AclRevision < 0xFu )
      {
        if ( AclRevision == 4 )
        {
          p_AceCount = &v4[1].AceCount;
          goto LABEL_11;
        }
        if ( AclRevision < 0xBu )
        {
          goto LABEL_10;
        }
        goto LABEL_22;
      }
      if ( AclRevision > 0x10u )
      {
LABEL_22:
        if ( (unsigned __int8)(AclRevision - 13) > 1u )
        {
          goto LABEL_13;
        }
LABEL_10:
        p_AceCount = (unsigned __int16 *)&v4[1];
LABEL_11:
        if ( p_AceCount )
        {
          v9 = *p_AceCount;
          if ( (_WORD)v9 == LOWORD(Buf2[0]) && !memcmp(p_AceCount, Buf2, 4 * (v9 >> 8) + 8) && (!a1 || (Sbz1 & a1) != 0) )
          {
            return 1;
          }
        }
        goto LABEL_13;
      }
    }
    p_AceCount = (unsigned __int16 *)((char *)&v4[2 * (*(_DWORD *)&v4[1].AclRevision & 1)]
                                    + ((8LL * (*(_DWORD *)&v4[1].AclRevision & 2)) | 0xC));
    goto LABEL_11;
  }
  return 0;
}
