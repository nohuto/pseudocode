/*
 * XREFs of WfpAleComputeTupleHash @ 0x14013EF34
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x140101978 (WfpAleFindTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169C38 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleComputeTupleHash(unsigned __int8 *a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx

  v1 = 0LL;
  if ( a1 )
  {
    v2 = 40LL;
    do
    {
      v3 = *a1++;
      v1 = v3 + 37 * v1;
      --v2;
    }
    while ( v2 );
  }
  return (v1 << gAleNumHashEntryBits) | 6;
}
