/*
 * XREFs of ?Write@?$VariableUnsignedUnchecked@I$00@output_buffer@bond@@SAIPEADI@Z @ 0x1800EE324
 * Callers:
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1800E8C78 (--$WriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@I@bond@@YAXAEAV-$Outpu.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::output_buffer::VariableUnsignedUnchecked<unsigned int,1>::Write(_BYTE *a1, unsigned int a2)
{
  char v2; // al
  unsigned int v3; // edx
  unsigned int v4; // r8d
  unsigned int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // edx

  v2 = a2;
  v3 = a2 >> 7;
  if ( v3 )
  {
    v4 = v3 >> 7;
    *a1 = v2 | 0x80;
    if ( v3 >> 7 )
    {
      v5 = v3 >> 14;
      a1[1] = v3 | 0x80;
      if ( v3 >> 14 )
      {
        v6 = v3 >> 21;
        a1[2] = v4 | 0x80;
        if ( v4 >> 14 )
        {
          a1[4] = v6;
          LOBYTE(v5) = v5 | 0x80;
          v7 = 5;
        }
        else
        {
          v7 = 4;
        }
        a1[3] = v5;
      }
      else
      {
        a1[2] = v4;
        return 3;
      }
    }
    else
    {
      a1[1] = v3;
      return 2;
    }
    return v7;
  }
  else
  {
    *a1 = v2;
    return 1LL;
  }
}
