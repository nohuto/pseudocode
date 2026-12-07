/*
 * XREFs of RtlIsElevatedRid
 * Callers:
 *     SepGetTokenElevation
 *     SepRemoveDisabledGroupsAndPrivileges
 * Callees:
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 */

BOOLEAN RtlIsElevatedRid(PSID_AND_ATTRIBUTES SidAttr)
{
  PSID Sid; // rbx
  int v2; // edi
  ULONG v3; // edx
  __int64 i; // rax

  if ( SidAttr )
  {
    if ( (SidAttr->Attributes & 0x30) == 0 )
    {
      Sid = SidAttr->Sid;
      v2 = *RtlSubAuthorityCountSid(SidAttr->Sid);
      if ( (_BYTE)v2 )
      {
        if ( *RtlSubAuthoritySid(Sid, 0) - 80 > 0x1F )
        {
          v3 = *RtlSubAuthoritySid(Sid, v2 - 1);
          for ( i = 0LL; (unsigned int)i < 0x13; i = (unsigned int)(i + 1) )
          {
            if ( v3 == *((_DWORD *)qword_14002C9C0 + i) )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
