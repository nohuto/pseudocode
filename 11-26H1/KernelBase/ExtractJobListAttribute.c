/*
 * XREFs of ExtractJobListAttribute @ 0x18018EE48
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExtractJobListAttribute(__int64 a1, unsigned int *a2, _QWORD *a3)
{
  __int64 v3; // r11
  unsigned int v4; // r9d
  __int64 v5; // r10
  unsigned int v7; // r8d
  __int64 v8; // rax

  v3 = 0LL;
  v4 = 0;
  if ( *a2 )
  {
    while ( 1 )
    {
      v5 = 32LL * v4;
      if ( *(_QWORD *)(v5 + a1 + 8) == 131091LL )
        break;
      if ( ++v4 >= *a2 )
        return v3;
    }
    v3 = *(_QWORD *)(v5 + a1 + 24);
    *a3 = *(_QWORD *)(v5 + a1 + 16) >> 3;
    if ( v4 >= *a2 )
      return 0LL;
    v7 = *a2 - 1;
    v8 = 32LL * v7;
    if ( v4 != v7 )
    {
      *(_OWORD *)(v5 + a1 + 8) = *(_OWORD *)(v8 + a1 + 8);
      *(_OWORD *)(v5 + a1 + 24) = *(_OWORD *)(v8 + a1 + 24);
    }
    *(_QWORD *)(v8 + a1 + 8) = 0LL;
    *(_QWORD *)(v8 + a1 + 16) = 0LL;
    *(_QWORD *)(v8 + a1 + 32) = 0LL;
    *(_QWORD *)(v8 + a1 + 24) = 0LL;
    *a2 = v7;
  }
  return v3;
}
