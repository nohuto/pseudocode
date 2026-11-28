/*
 * XREFs of ExtractJobListAttribute @ 0x18019018C
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExtractJobListAttribute(__int64 a1, unsigned int *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // r10d
  _QWORD *i; // rax
  unsigned int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx

  v3 = 0LL;
  v4 = 0;
  if ( *a2 )
  {
    for ( i = (_QWORD *)(a1 + 8); *i != 131091LL; i += 4 )
    {
      if ( ++v4 >= *a2 )
        return v3;
    }
    v3 = i[2];
    *a3 = i[1] >> 3;
    if ( v4 >= *a2 )
      return 0LL;
    v9 = *a2 - 1;
    if ( v4 != v9 )
    {
      v10 = 32LL * v9;
      v11 = 32LL * v4;
      *(_OWORD *)(v11 + a1 + 8) = *(_OWORD *)(v10 + a1 + 8);
      *(_OWORD *)(v11 + a1 + 24) = *(_OWORD *)(v10 + a1 + 24);
    }
    v12 = 32LL * v9;
    *(_QWORD *)(v12 + a1 + 8) = 0LL;
    *(_QWORD *)(v12 + a1 + 16) = 0LL;
    *(_QWORD *)(v12 + a1 + 32) = 0LL;
    *(_QWORD *)(v12 + a1 + 24) = 0LL;
    *a2 = v9;
  }
  return v3;
}
