/*
 * XREFs of RtlDecompressBuffer2Xp10
 * Callers:
 *     RtlDecompressBufferXp10
 * Callees:
 *     Xp10ExecuteHuffmanDecode
 *     Xp10ReadAndValidateCrc
 *     Xp10ReadMtfHeader
 *     Xp10ScatteredCopyBits
 *     Xp10ScatteredReadBytes
 *     Xp10ValidateFrameHeaderAndFillParameters
 */

__int64 __fastcall RtlDecompressBuffer2Xp10(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 result; // rax
  __int64 v8; // r14
  int v9; // ebx
  int v10; // edx
  unsigned int v11; // eax
  int Bytes; // eax
  unsigned __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // [rsp+28h] [rbp-69h] BYREF
  int v17; // [rsp+30h] [rbp-61h] BYREF
  __int16 v18; // [rsp+34h] [rbp-5Dh]
  __int64 v19; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-51h]
  unsigned int v21; // [rsp+48h] [rbp-49h]
  int v22; // [rsp+4Ch] [rbp-45h]
  _QWORD v23[7]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v24[2]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  __int64 *v27; // [rsp+A8h] [rbp+17h]
  __int64 v28; // [rsp+B0h] [rbp+1Fh]
  unsigned int v29; // [rsp+F0h] [rbp+5Fh] BYREF

  v29 = a4;
  v23[4] = a3;
  v22 = 0;
  v23[3] = 0LL;
  v23[2] = 0LL;
  v20 = 0LL;
  v21 = 0;
  v26 = 0LL;
  v25 = 0LL;
  WORD2(v16) = 0;
  LODWORD(v16) = 0;
  v23[0] = *a3;
  v23[1] = a3[1] + v23[0];
  v24[0] = *a1;
  v24[1] = a1[1] + v24[0];
  v27 = a1;
  v17 = 0;
  v18 = 0;
  v23[5] = 1LL;
  v19 = -1LL;
  v28 = 1LL;
  if ( (unsigned int)Xp10ScatteredReadBytes((__int64)v23, (char *)&v17, 6) == 6 )
  {
    result = Xp10ValidateFrameHeaderAndFillParameters((__int64)&v17, &v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = (__int64)a7;
    v9 = 0;
    *a7 = &v16;
    do
    {
      *(_OWORD *)(v8 + 8) = 0LL;
      while ( 1 )
      {
        v19 = -1LL;
        if ( v9 < 0 )
        {
          result = Xp10ReadAndValidateCrc((unsigned __int16 *)&v16, v24, (__int64)&v19);
          *a6 = v24[0] + v25 - v27[2 * v26];
          return result;
        }
        v29 = 0;
        v10 = 32;
        v11 = v21;
        if ( v21 >= 0x20 )
        {
          v13 = v20;
        }
        else
        {
          Bytes = Xp10ScatteredReadBytes((__int64)v23, (char *)&v29, 4);
          v13 = ((unsigned __int64)v29 << v21) | v20;
          v11 = v21 + 8 * Bytes;
          v10 = 32;
          if ( v11 < 0x20 )
          {
            v10 = v11;
          }
        }
        v21 = v11 - v10;
        v9 = v13 & ((1LL << v10) - 1);
        v20 = v13 >> v10;
        if ( v10 != 32 )
        {
          return 3221226050LL;
        }
        v14 = v9 & 0xFFFFFFF;
        if ( (v9 & 0xFFFFFFFu) < 0x20 || (v9 & 0x10000000) != 0 )
        {
          return 3221226050LL;
        }
        v15 = v14 - 32;
        v19 = (unsigned int)(v14 - 32);
        if ( (v9 & 0x20000000) == 0 )
        {
          break;
        }
        if ( (v9 & 0x40000000) == 0
          || (result = Xp10ReadMtfHeader(&v16, (_OWORD *)(v8 + 8), (__int64)&v19), (int)result >= 0) )
        {
          result = Xp10ExecuteHuffmanDecode((__int16 **)v8, (__int64)&v19, v24);
          if ( (int)result >= 0 )
          {
            continue;
          }
        }
        return result;
      }
    }
    while ( (v15 & 7) == 0 && (unsigned int)Xp10ScatteredCopyBits((__int64)v24, (int *)&v19, v15) == v15 );
  }
  return 3221226050LL;
}
