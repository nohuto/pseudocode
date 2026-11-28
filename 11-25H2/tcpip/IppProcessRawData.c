/*
 * XREFs of IppProcessRawData @ 0x14004FB60
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FE90 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppProcessRawData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // cl
  struct _NET_BUFFER *v7; // rdi
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 result; // rax
  _WORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // cl
  int v15; // ecx
  int v16; // ecx
  _WORD *DataBuffer; // rax
  unsigned int v18; // eax
  char *v19; // rax
  char v20; // r8
  char v21; // r8
  _BYTE v22[8]; // [rsp+40h] [rbp-98h] BYREF
  __int64 Storage; // [rsp+48h] [rbp-90h] BYREF
  __int64 v24; // [rsp+50h] [rbp-88h] BYREF
  __int128 Src; // [rsp+58h] [rbp-80h] BYREF
  __int128 v26; // [rsp+68h] [rbp-70h] BYREF
  int v27; // [rsp+78h] [rbp-60h]
  __int128 v28; // [rsp+80h] [rbp-58h] BYREF
  __int128 v29; // [rsp+90h] [rbp-48h] BYREF

  v4 = *(_BYTE *)(a2 + 56);
  v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 24);
  v22[0] = v4;
  v27 = 0;
  Storage = 0LL;
  v24 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  Src = 0LL;
  v26 = 0LL;
  if ( v9 && (*(_BYTE *)(v9 + 44) & 1) != 0 )
  {
    result = IppAllocateAndCopyHeaderIncludeHeader(
               a1,
               a3,
               (unsigned int)&v29,
               (unsigned int)&v28,
               (__int64)&Src,
               (__int64)v22,
               a3 + 64,
               a3 + 44);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    v4 = v22[0];
  }
  if ( v4 != 17 )
  {
    v15 = v4 - 1;
    if ( v15 )
    {
      v16 = v15 - 5;
      if ( !v16 )
      {
        if ( v7->DataLength >= 0x14 )
        {
          DataBuffer = NdisGetDataBuffer(v7, 0x14u, &v26, 1u, 0);
          if ( DataBuffer )
          {
            *(_WORD *)(a3 + 188) = *DataBuffer;
            *(_WORD *)(a3 + 190) = DataBuffer[1];
            v18 = 4 * (*((unsigned __int8 *)DataBuffer + 12) >> 4);
            *(_DWORD *)(a3 + 196) = v18;
            if ( v7->DataLength >= v18 )
              goto LABEL_10;
          }
        }
        return 3221226011LL;
      }
      if ( v16 != 52 )
        goto LABEL_10;
    }
    if ( v7->DataLength >= 8 )
    {
      v19 = (char *)NdisGetDataBuffer(v7, 8u, &v24, 4u, 0);
      if ( v19 )
      {
        v20 = *v19;
        if ( v22[0] == 1 )
          v21 = (unsigned __int8)(v20 - 3) <= 2u || (unsigned __int8)(v20 - 11) <= 1u;
        else
          v21 = (unsigned __int8)~v20 >> 7;
        *(_BYTE *)(a3 + 184) = v21 | *(_BYTE *)(a3 + 184) & 0xFE;
        *(_QWORD *)(a3 + 188) = *(_QWORD *)v19;
        goto LABEL_9;
      }
    }
    return 3221226011LL;
  }
  if ( v7->DataLength < 8 )
    return 3221226011LL;
  v11 = NdisGetDataBuffer(v7, (unsigned int)v4 - 9, &Storage, (unsigned int)v4 - 15, 0);
  if ( !v11 )
    return 3221226011LL;
  *(_WORD *)(a3 + 188) = *v11;
  *(_WORD *)(a3 + 190) = v11[1];
LABEL_9:
  *(_DWORD *)(a3 + 196) = 8;
LABEL_10:
  v12 = *(unsigned int *)(a3 + 44);
  if ( (_DWORD)v12 )
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v12, 0LL);
    *(_BYTE *)(a3 + 184) |= 2u;
    memmove((void *)(a3 + 232), &Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *(_QWORD *)(a2 + 144) = a3 + 232;
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 112) = 0LL;
    v13 = *(_QWORD *)(a3 + 64);
    if ( (int *)a1 == &Ipv4Global )
    {
      *(_WORD *)(v13 + 10) = 0;
      *(_QWORD *)(a2 + 128) = v13 + 12;
      *(_QWORD *)(a3 + 248) = v13 + 16;
      v14 = *(_BYTE *)(a3 + 88) ^ (*(_BYTE *)(a3 + 88) ^ (*(_BYTE *)(v13 + 6) >> 4)) & 4;
      *(_BYTE *)(a3 + 89) |= 8u;
      *(_BYTE *)(a3 + 88) = v14;
    }
    else
    {
      *(_QWORD *)(a2 + 128) = v13 + 8;
      *(_QWORD *)(a3 + 248) = v13 + 24;
    }
    *(_WORD *)(a2 + 56) = v22[0];
    *(_QWORD *)(a2 + 40) = 0LL;
    return (unsigned int)IppProcessHeaderIncludeHeader(a1, a2, a3);
  }
  return v8;
}
