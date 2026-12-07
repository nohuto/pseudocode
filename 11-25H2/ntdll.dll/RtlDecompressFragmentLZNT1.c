/*
 * XREFs of RtlDecompressFragmentLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     LZNT1DecompressChunk
 *     memmove
 */

__int64 __fastcall RtlDecompressFragmentLZNT1(
        char *a1,
        size_t Size,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        _BYTE *a8)
{
  unsigned __int64 v8; // rdi
  char *v9; // r10
  unsigned __int64 v10; // r15
  int v12; // ebx
  __int16 v13; // cx
  unsigned int v14; // r14d
  __int16 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r12
  _BYTE *v18; // rsi
  int v19; // r13d
  __int64 v20; // rax
  __int64 v21; // r9
  _BYTE *v22; // r8
  unsigned int v23; // eax
  _BYTE *v24; // rdx
  size_t v25; // r8
  bool v26; // zf
  int v28; // [rsp+30h] [rbp-18h] BYREF
  char *v29; // [rsp+38h] [rbp-10h]
  int v30; // [rsp+90h] [rbp+48h]
  int v31; // [rsp+98h] [rbp+50h]
  int v32; // [rsp+A0h] [rbp+58h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+60h] BYREF

  v31 = Size;
  v30 = (int)a1;
  v8 = a3;
  v9 = &a1[(unsigned int)Size];
  v33 = 0;
  v10 = a3 + a4;
  v29 = v9;
  v12 = 0;
  if ( a4 < 2 )
  {
    *a7 = 0;
    return (unsigned int)-1073741246;
  }
  v13 = *(_WORD *)v8;
  v14 = a5;
  while ( 1 )
  {
    v32 = 4096;
    v16 = (v13 & 0xFFFu) + 3;
    if ( v14 < 0x1000 )
    {
      break;
    }
    v15 = (__int16 *)(v8 + (unsigned int)v16);
    if ( (unsigned __int64)v15 > v10 )
    {
      goto LABEL_36;
    }
    v14 -= 4096;
    v8 += (unsigned int)v16;
    if ( (unsigned __int64)v15 <= v10 - 2 )
    {
      v13 = *v15;
      if ( v13 )
      {
        continue;
      }
    }
    *a7 = 0;
    return (unsigned int)v12;
  }
  v17 = (unsigned int)v16;
  v18 = a1;
  if ( v8 + v16 > v10 )
  {
LABEL_36:
    *a7 = v8;
    return (unsigned int)-1073741246;
  }
  v19 = a6;
  while ( 1 )
  {
    v20 = 4096 - v14;
    if ( (unsigned int)v20 >= (unsigned int)Size )
    {
      v20 = (unsigned int)Size;
    }
    v33 = v20;
    if ( v13 >= 0 )
    {
      v25 = (unsigned int)v20;
      if ( v8 + v14 + v20 + 2 > v10 )
      {
        goto LABEL_36;
      }
      v24 = (_BYTE *)(v8 + v14 + 2LL);
      goto LABEL_27;
    }
    if ( v14 || (_DWORD)v20 != 4096 )
    {
      break;
    }
    v21 = v17 + v8;
    v22 = (_BYTE *)(v8 + 2);
    if ( v19 )
    {
      v28 = 0;
      v12 = LZNT1DecompressChunk(v18, v9, v22, v21, &v28);
      if ( v12 < 0 )
      {
        goto LABEL_20;
      }
      v33 = v19;
    }
    else
    {
      v12 = LZNT1DecompressChunk(v18, v9, v22, v21, &v33);
      if ( v12 < 0 )
      {
LABEL_20:
        v23 = v33;
LABEL_21:
        *a7 = v23;
        return (unsigned int)v12;
      }
    }
LABEL_28:
    v14 = 0;
    v18 += v33;
    v26 = v31 == v33;
    LODWORD(Size) = v31 - v33;
    v31 -= v33;
    if ( v26 )
    {
      goto LABEL_34;
    }
    v8 += v17;
    if ( v8 > v10 - 2 )
    {
      goto LABEL_34;
    }
    v13 = *(_WORD *)v8;
    if ( !*(_WORD *)v8 )
    {
      goto LABEL_34;
    }
    v32 = 4096;
    v17 = (v13 & 0xFFF) + 3LL;
    if ( v8 + v17 > v10 )
    {
      goto LABEL_36;
    }
    v9 = v29;
  }
  v12 = LZNT1DecompressChunk(a8, a8 + 4096, (_BYTE *)(v8 + 2), v17 + v8, &v32);
  if ( v12 < 0 )
  {
    v23 = v32;
    goto LABEL_21;
  }
  v24 = &a8[v14];
  if ( v32 - v14 >= v33 )
  {
    v25 = v33;
LABEL_27:
    memmove(v18, v24, v25);
    goto LABEL_28;
  }
  memmove(v18, v24, v32 - v14);
  LODWORD(v18) = v32 - v14 + (_DWORD)v18;
LABEL_34:
  *a7 = (_DWORD)v18 - v30;
  return (unsigned int)v12;
}
