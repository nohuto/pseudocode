/*
 * XREFs of InitializeFUDI
 * Callers:
 *     AAHalftoneBitmap
 * Callees:
 *     _guard_dispatch_icall
 *     Input1BPPToAA24
 *     memmove
 */

void *__fastcall InitializeFUDI(__int64 a1)
{
  int v2; // eax
  char *v3; // r15
  const void **v4; // rsi
  _BYTE **v5; // r12
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rbx
  _BYTE *v11; // rbx
  _BYTE *(__fastcall *v12)(char *, _BYTE *); // rax
  _BYTE *v13; // rdx

  if ( (*(_DWORD *)a1 & 0x400) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 148);
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 60);
  }
  *(_DWORD *)(a1 + 532) = v2;
  v3 = (char *)(a1 + 8);
  v4 = (const void **)(a1 + 496);
  v5 = (_BYTE **)(a1 + 496);
  v6 = *(unsigned int *)(a1 + 56);
  v7 = 2LL;
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    do
    {
      v11 = *v5;
      v12 = *(_BYTE *(__fastcall **)(char *, _BYTE *))(a1 + 24);
      v13 = *v5 + 1;
      if ( v12 == Input1BPPToAA24 )
      {
        Input1BPPToAA24(v3, v13);
      }
      else
      {
        v12(v3, v13);
      }
      ++v5;
      *v11 = v11[2];
      v11[v6 + 1] = v11[v6 - 1];
      --v7;
    }
    while ( v7 );
  }
  else
  {
    v8 = 3LL * *(unsigned int *)(a1 + 56);
    do
    {
      v9 = (__int64)*v5;
      (*(void (__fastcall **)(char *, _BYTE *))(a1 + 24))(v3, *v5++ + 3);
      *(_WORD *)v9 = *(_WORD *)(v9 + 6);
      *(_BYTE *)(v9 + 2) = *(_BYTE *)(v9 + 8);
      *(_WORD *)(v8 + v9 + 3) = *(_WORD *)(v8 + v9 - 3);
      *(_BYTE *)(v8 + v9 + 5) = *(_BYTE *)(v8 + v9 - 1);
      --v7;
    }
    while ( v7 );
  }
  memmove(*(void **)(a1 + 520), *v4, *(unsigned int *)(a1 + 528));
  return memmove(*(void **)(a1 + 488), *(const void **)(a1 + 504), *(unsigned int *)(a1 + 528));
}
