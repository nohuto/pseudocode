/*
 * XREFs of RtlDecompressBufferLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     LZNT1DecompressChunk
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlDecompressBufferLZNT1(char *a1, int a2, __int16 *a3, unsigned int a4, int a5, int *a6)
{
  unsigned __int64 v6; // rsi
  char *v7; // r13
  unsigned __int64 v8; // r15
  int v9; // edi
  char *v10; // r14
  __int16 v11; // bx
  __int64 v12; // r12
  __int64 v13; // r9
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // edx
  size_t v17; // r8
  char *v18; // r12
  __int64 v19; // rcx
  int *v20; // rax
  int v22; // [rsp+70h] [rbp+40h]
  int v23; // [rsp+78h] [rbp+48h] BYREF
  int v24; // [rsp+88h] [rbp+58h] BYREF

  v22 = (int)a1;
  v6 = (unsigned __int64)a3;
  v7 = &a1[a2];
  v8 = (unsigned __int64)a3 + a4;
  v9 = 0;
  v10 = a1;
  if ( a4 >= 2 )
  {
    v11 = *a3;
    v23 = 0;
    while ( 1 )
    {
      v19 = (v11 & 0xFFFu) + 3;
      if ( v6 + v19 > v8 )
      {
LABEL_23:
        v20 = a6;
        goto LABEL_24;
      }
      v12 = (unsigned int)v19;
      if ( v11 >= 0 )
      {
        break;
      }
      v13 = v19 + v6;
      if ( !a5 )
      {
        v9 = LZNT1DecompressChunk(v10, v7, (_BYTE *)(v6 + 2), v13, &v23);
        if ( v9 < 0 )
        {
LABEL_9:
          *a6 = v23;
          return (unsigned int)v9;
        }
LABEL_15:
        v14 = v23;
        goto LABEL_16;
      }
      v24 = 0;
      v9 = LZNT1DecompressChunk(v10, v7, (_BYTE *)(v6 + 2), v13, &v24);
      if ( v9 < 0 )
      {
        goto LABEL_9;
      }
      v14 = a5;
      v23 = a5;
LABEL_16:
      v6 += v12;
      v10 += v14;
      if ( v10 == v7 || v6 > v8 - 2 || (v11 = *(_WORD *)v6) == 0 )
      {
LABEL_27:
        v20 = a6;
        if ( v6 <= v8 )
        {
          *a6 = (_DWORD)v10 - v22;
          return (unsigned int)v9;
        }
LABEL_24:
        *v20 = v6;
        return (unsigned int)-1073741246;
      }
      if ( v14 < 0x1000 )
      {
        v17 = (int)(4096 - v14);
        v18 = &v10[v17];
        if ( &v10[v17] >= v7 )
        {
          goto LABEL_27;
        }
        memset_thunk_772440563353939046(v10, 0, v17);
        v10 = v18;
      }
    }
    if ( (unsigned int)v19 < 2uLL )
    {
      goto LABEL_23;
    }
    v15 = (unsigned int)(v19 - 2);
    v16 = v15;
    v23 = v15;
    if ( &v10[(unsigned int)v15] > v7 )
    {
      v15 = (unsigned int)((_DWORD)v7 - (_DWORD)v10);
      v23 = (_DWORD)v7 - (_DWORD)v10;
      v16 = (_DWORD)v7 - (_DWORD)v10;
    }
    if ( v6 + v15 + 2 > v8 )
    {
      goto LABEL_23;
    }
    memmove(v10, (const void *)(v6 + 2), v16);
    goto LABEL_15;
  }
  *a6 = 0;
  return (unsigned int)-1073741246;
}
