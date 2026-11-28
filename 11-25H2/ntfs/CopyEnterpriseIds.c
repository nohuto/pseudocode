/*
 * XREFs of CopyEnterpriseIds @ 0x140033AE8
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x14003397C (SrpCreateEnterpriseContext.c)
 * Callees:
 *     CopyEnterpriseId @ 0x140059E34 (CopyEnterpriseId.c)
 */

__int64 __fastcall CopyEnterpriseIds(_UNICODE_STRING *DestinationString, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  unsigned int v4; // ebx
  _UNICODE_STRING *v6; // rsi
  char *v7; // rdi
  __int64 v9; // r14
  unsigned int v10; // eax

  v3 = 0LL;
  v4 = 16 * a3;
  v6 = DestinationString;
  v7 = (char *)&DestinationString[a3];
  if ( a3 )
  {
    v9 = a3;
    do
    {
      v10 = CopyEnterpriseId(v6, v7, (PCUNICODE_STRING)(a2 + 16 * v3));
      v4 += v10;
      v7 += v10;
      ++v6;
      ++v3;
      --v9;
    }
    while ( v9 );
  }
  return v4;
}
