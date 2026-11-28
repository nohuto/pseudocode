/*
 * XREFs of ExpressRestoreTphMsiXStEntries @ 0x140031DD0
 * Callers:
 *     ExpressRestoreTphRequesterCapability @ 0x14001D6E0 (ExpressRestoreTphRequesterCapability.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressRestoreTphMsiXStEntries(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  int *v7; // rdx
  int *v8; // rdi
  __int64 v9; // rax
  int *v10; // rsi
  __int64 i; // rcx
  int *v12; // rsi
  int *v13; // rdi
  __int64 j; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  int v17; // [rsp+10h] [rbp+10h] BYREF

  v2 = 2048;
  v17 = 0;
  if ( a2 <= 0x800 )
    v2 = a2;
  if ( !*(_QWORD *)(a1 + 2424) )
    return 3221225626LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1192LL);
  if ( !v4 )
    return 3221225626LL;
  if ( v2 )
  {
    v5 = 0LL;
    v6 = v2;
    v7 = (int *)(v4 + 12);
    do
    {
      v8 = &v17;
      v9 = *(_QWORD *)(a1 + 2424);
      v10 = v7;
      for ( i = 1LL; i; --i )
        *v8++ = *v10++;
      v12 = &v17;
      HIWORD(v17) = *(_WORD *)(v5 + v9);
      v13 = v7;
      for ( j = 1LL; j; --j )
        *v13++ = *v12++;
      _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
      v7 += 4;
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  return 0LL;
}
