/*
 * XREFs of ExpressSaveTphMsiXStEntries @ 0x140031E74
 * Callers:
 *     ExpressSaveTphRequesterCapability @ 0x14000ED58 (ExpressSaveTphRequesterCapability.c)
 * Callees:
 *     ExpressAllocTphStEntries @ 0x14000F134 (ExpressAllocTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphMsiXStEntries(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // r8
  int *v6; // r8
  __int64 v7; // r9
  int *v8; // rdi
  __int64 v9; // rdx
  int *v10; // rsi
  __int64 v11; // rcx
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 2048;
  v13 = 0;
  if ( a2 <= 0x800 )
    v3 = a2;
  ExpressAllocTphStEntries(a1, v3);
  if ( !*(_QWORD *)(a1 + 2424) )
    return 3221225626LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1192LL);
  if ( !v5 )
    return 3221225626LL;
  if ( v3 )
  {
    v6 = (int *)(v5 + 12);
    v7 = v3;
    do
    {
      v8 = &v13;
      v9 = *(_QWORD *)(a1 + 2424);
      v10 = v6;
      v11 = 1LL;
      v6 += 4;
      while ( v11 )
      {
        *v8++ = *v10++;
        --v11;
      }
      *(_WORD *)(v2 + v9) = HIWORD(v13);
      v2 += 2LL;
      --v7;
    }
    while ( v7 );
  }
  return 0LL;
}
