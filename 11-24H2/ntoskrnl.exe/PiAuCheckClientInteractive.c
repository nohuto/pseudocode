/*
 * XREFs of PiAuCheckClientInteractive
 * Callers:
 *     PiCMQueryRemove
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiAuCheckTokenMembership
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlSubAuthoritySid
 *     RtlValidSid
 */

__int64 __fastcall PiAuCheckClientInteractive(_BYTE *a1)
{
  ULONG v2; // eax
  PVOID Pool2; // rax
  void *v4; // rdi
  int v5; // ebx
  BOOLEAN v7; // [rsp+30h] [rbp+8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *a1 = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v7 = 0;
  v2 = RtlLengthRequiredSid(1u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, '  pP');
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = RtlInitializeSid(Pool2, &IdentifierAuthority, 1u);
    if ( v5 >= 0 )
    {
      *RtlSubAuthoritySid(v4, 0) = 4;
      if ( RtlValidSid(v4) )
      {
        v5 = PiAuCheckTokenMembership(v4, &v7);
        if ( v5 >= 0 )
        {
          *a1 = v7;
        }
      }
      else
      {
        v5 = -1073741595;
      }
    }
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
