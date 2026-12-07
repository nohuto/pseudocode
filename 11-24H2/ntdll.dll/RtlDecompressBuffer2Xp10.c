/*
 * XREFs of RtlDecompressBuffer2Xp10
 * Callers:
 *     RtlDecompressBufferXp10
 * Callees:
 *     memmove
 *     Xp10ExecuteHuffmanDecode
 *     Xp10ReadAndValidateCrc
 *     Xp10ReadMtfHeader
 *     Xp10ScatteredCopyBits
 *     Xp10ScatteredNextBuffer
 *     Xp10ScatteredReadBytes
 *     Xp10ValidateFrameHeaderAndFillParameters
 */

__int64 __fastcall RtlDecompressBuffer2Xp10(
        __int64 *a1,
        __int64 a2,
        char **a3,
        unsigned int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int *v7; // r14
  char *v8; // rdi
  char *v9; // r8
  char *v10; // r8
  int v11; // esi
  size_t v12; // r8
  size_t v13; // rbx
  __int64 result; // rax
  __int64 v15; // r14
  int v16; // ebx
  int v17; // edx
  unsigned int v18; // eax
  int Bytes; // eax
  unsigned __int64 v20; // r8
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // [rsp+28h] [rbp-69h] BYREF
  int v24; // [rsp+30h] [rbp-61h] BYREF
  __int16 v25; // [rsp+34h] [rbp-5Dh]
  __int64 v26; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-51h]
  unsigned int v28; // [rsp+48h] [rbp-49h]
  int v29; // [rsp+4Ch] [rbp-45h]
  char *v30; // [rsp+50h] [rbp-41h] BYREF
  char *v31; // [rsp+58h] [rbp-39h]
  __int64 v32; // [rsp+60h] [rbp-31h]
  __int64 v33; // [rsp+68h] [rbp-29h]
  char **v34; // [rsp+70h] [rbp-21h]
  __int64 v35; // [rsp+78h] [rbp-19h]
  __int64 v36[2]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v37; // [rsp+98h] [rbp+7h]
  __int64 v38; // [rsp+A0h] [rbp+Fh]
  __int64 *v39; // [rsp+A8h] [rbp+17h]
  __int64 v40; // [rsp+B0h] [rbp+1Fh]
  unsigned int v41; // [rsp+F0h] [rbp+5Fh] BYREF

  v41 = a4;
  v34 = a3;
  v29 = 0;
  v7 = &v24;
  v33 = 0LL;
  v32 = 0LL;
  v27 = 0LL;
  v28 = 0;
  v38 = 0LL;
  v37 = 0LL;
  WORD2(v23) = 0;
  LODWORD(v23) = 0;
  v8 = *a3;
  v9 = a3[1];
  v35 = 1LL;
  v10 = &v9[(_QWORD)v8];
  v40 = 1LL;
  v36[0] = *a1;
  v36[1] = a1[1] + v36[0];
  v11 = 0;
  v24 = 0;
  v25 = 0;
  v31 = v10;
  v26 = -1LL;
  v39 = a1;
  while ( 1 )
  {
    v12 = v10 - v8;
    v13 = (unsigned int)(6 - v11);
    if ( v12 <= v13 )
    {
      v13 = v12;
    }
    memmove(v7, v8, v13);
    v11 += v13;
    v7 = (int *)((char *)v7 + v13);
    v30 = &v8[v13];
    if ( v11 == 6 )
    {
      break;
    }
    if ( !(unsigned int)Xp10ScatteredNextBuffer(&v30) )
    {
      return 3221226050LL;
    }
    v10 = v31;
    v8 = v30;
  }
  result = Xp10ValidateFrameHeaderAndFillParameters((__int64)&v24, &v23);
  if ( (int)result < 0 )
  {
    return result;
  }
  v15 = (__int64)a7;
  v16 = 0;
  *a7 = &v23;
  do
  {
    *(_OWORD *)(v15 + 8) = 0LL;
    while ( 1 )
    {
      v26 = -1LL;
      if ( v16 < 0 )
      {
        result = Xp10ReadAndValidateCrc((unsigned __int16 *)&v23, v36, (__int64)&v26);
        *a6 = v36[0] + v37 - v39[2 * v38];
        return result;
      }
      v41 = 0;
      v17 = 32;
      v18 = v28;
      if ( v28 >= 0x20 )
      {
        v20 = v27;
      }
      else
      {
        Bytes = Xp10ScatteredReadBytes((__int64)&v30, (char *)&v41, 4);
        v20 = ((unsigned __int64)v41 << v28) | v27;
        v18 = v28 + 8 * Bytes;
        v17 = 32;
        if ( v18 < 0x20 )
        {
          v17 = v18;
        }
      }
      v28 = v18 - v17;
      v16 = v20 & ((1LL << v17) - 1);
      v27 = v20 >> v17;
      if ( v17 != 32 )
      {
        return 3221226050LL;
      }
      v21 = v16 & 0xFFFFFFF;
      if ( (v16 & 0xFFFFFFFu) < 0x20 || (v16 & 0x10000000) != 0 )
      {
        return 3221226050LL;
      }
      v22 = v21 - 32;
      v26 = (unsigned int)(v21 - 32);
      if ( (v16 & 0x20000000) == 0 )
      {
        break;
      }
      if ( (v16 & 0x40000000) == 0
        || (result = Xp10ReadMtfHeader(&v23, (_OWORD *)(v15 + 8), (__int64)&v26), (int)result >= 0) )
      {
        result = Xp10ExecuteHuffmanDecode((unsigned __int16 **)v15, (__int64)&v26, (__int64)v36);
        if ( (int)result >= 0 )
        {
          continue;
        }
      }
      return result;
    }
  }
  while ( (v22 & 7) == 0 && (unsigned int)Xp10ScatteredCopyBits((__int64)v36, (int *)&v26, v22) == v22 );
  return 3221226050LL;
}
