/*
 * XREFs of RtlpApplyAclToObject
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     <none>
 */

void __fastcall RtlpApplyAclToObject(__int64 a1, PGENERIC_MAPPING a2)
{
  unsigned int v3; // r9d
  unsigned __int8 *v4; // r8
  int v5; // r11d
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // eax
  unsigned int GenericAll; // ecx

  if ( a1 )
  {
    v3 = 0;
    v4 = (unsigned __int8 *)(a1 + 8);
    if ( *(_WORD *)(a1 + 4) )
    {
      v5 = 1651;
      do
      {
        v6 = *v4;
        if ( ((unsigned __int8)v6 < 0xBu || (unsigned __int8)(v6 - 13) <= 1u) && (v4[1] & 8) == 0 )
        {
          v7 = *((_DWORD *)v4 + 1);
          if ( v7 < 0 )
          {
            v7 |= a2->GenericRead;
          }
          if ( (v7 & 0x40000000) != 0 )
          {
            v7 |= a2->GenericWrite;
          }
          if ( (v7 & 0x20000000) != 0 )
          {
            v7 |= a2->GenericExecute;
          }
          if ( (v7 & 0x10000000) != 0 )
          {
            v7 |= a2->GenericAll;
          }
          v8 = v7 & 0xFFFFFFF;
          *((_DWORD *)v4 + 1) = v8;
          if ( (unsigned __int8)v6 <= 0xAu && _bittest(&v5, v6) )
          {
            GenericAll = a2->GenericAll;
          }
          else
          {
            GenericAll = a2->GenericAll | 0x1000000;
          }
          *((_DWORD *)v4 + 1) = v8 & GenericAll;
        }
        ++v3;
        v4 += *((unsigned __int16 *)v4 + 1);
      }
      while ( v3 < *(unsigned __int16 *)(a1 + 4) );
    }
  }
}
