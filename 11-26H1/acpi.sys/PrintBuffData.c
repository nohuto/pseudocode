/*
 * XREFs of PrintBuffData
 * Callers:
 *     Buffer
 *     DumpObject
 *     PrintObject
 * Callees:
 *     ConPrintf
 */

ULONG __fastcall PrintBuffData(__int64 a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  char *v6; // rcx
  int v7; // eax

  ConPrintf("{");
  v4 = 0;
  v5 = 0LL;
  while ( (int)v5 < a2 )
  {
    v6 = "\n\t0x%02x";
    if ( v4 )
    {
      v6 = ",0x%02x";
    }
    ConPrintf(v6, *(unsigned __int8 *)(v5 + a1));
    v7 = v4 + 1;
    v5 = (unsigned int)(v5 + 1);
    v4 = 0;
    if ( v7 < 14 )
    {
      v4 = v7;
    }
  }
  return ConPrintf("}");
}
