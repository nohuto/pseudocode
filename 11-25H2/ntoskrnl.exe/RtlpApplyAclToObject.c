/*
 * XREFs of RtlpApplyAclToObject
 * Callers:
 *     ExpWnfSpecializeSecurityDescriptor
 * Callees:
 *     <none>
 */

void __fastcall RtlpApplyAclToObject(PACL a1, const GENERIC_MAPPING *a2)
{
  unsigned int v4; // r8d
  PACL v5; // rax
  int v6; // ebx
  unsigned int AclRevision; // r9d
  int v8; // edx
  int v9; // edx
  ACCESS_MASK GenericAll; // ecx

  if ( a1 )
  {
    v4 = 0;
    v5 = a1 + 1;
    if ( a1->AceCount )
    {
      v6 = 1651;
      do
      {
        AclRevision = v5->AclRevision;
        if ( ((unsigned __int8)AclRevision <= 0xAu || (unsigned __int8)(AclRevision - 13) <= 1u) && (v5->Sbz1 & 8) == 0 )
        {
          v8 = *(_DWORD *)&v5->AceCount;
          if ( v8 < 0 )
          {
            v8 |= a2->GenericRead;
          }
          if ( (v8 & 0x40000000) != 0 )
          {
            v8 |= a2->GenericWrite;
          }
          if ( (v8 & 0x20000000) != 0 )
          {
            v8 |= a2->GenericExecute;
          }
          if ( (v8 & 0x10000000) != 0 )
          {
            v8 |= a2->GenericAll;
          }
          v9 = v8 & 0xFFFFFFF;
          *(_DWORD *)&v5->AceCount = v9;
          if ( (unsigned __int8)AclRevision <= 0xAu && _bittest(&v6, AclRevision) )
          {
            GenericAll = a2->GenericAll;
          }
          else
          {
            GenericAll = a2->GenericAll | 0x1000000;
          }
          *(_DWORD *)&v5->AceCount = v9 & GenericAll;
        }
        ++v4;
        v5 = (PACL)((char *)v5 + v5->AclSize);
      }
      while ( v4 < a1->AceCount );
    }
  }
}
