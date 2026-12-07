/*
 * XREFs of IppSegmentUroNbl
 * Callers:
 *     IpNlpSegmentUro
 *     IppSegmentUroForwardNbl
 * Callees:
 *     SegLibCreateMultiNbNblUsoClone
 */

__int64 __fastcall IppSegmentUroNbl(__int64 a1, char a2, char a3, ULONG a4)
{
  _NET_BUFFER *v4; // rdi
  __int16 v5; // ax
  ULONG v9; // esi
  _WORD *DataBuffer; // rbx
  _WORD *v11; // r13
  __int64 v12; // r8
  __int64 v13; // rdi
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 result; // rax
  unsigned int v17; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-59h]
  int v19; // [rsp+28h] [rbp-51h]
  int v20; // [rsp+30h] [rbp-49h]
  int v21; // [rsp+38h] [rbp-41h]
  __int64 v22; // [rsp+60h] [rbp-19h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v24; // [rsp+78h] [rbp-1h]
  __int64 v25; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v26; // [rsp+E8h] [rbp+6Fh]
  __int16 v27; // [rsp+F0h] [rbp+77h]
  ULONG v28; // [rsp+F8h] [rbp+7Fh]

  v28 = a4;
  v4 = *(_NET_BUFFER **)(a1 + 8);
  v22 = 0LL;
  LODWORD(v25) = 0;
  v26 = *(_WORD *)(a1 + 282);
  v5 = *(_WORD *)(a1 + 280);
  *(_DWORD *)(a1 + 280) = 0;
  v27 = v5;
  v9 = a2 != 0 ? 20 : 40;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  DataBuffer = NdisGetDataBuffer(v4, v9, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v9, 0, 0LL);
  v11 = NdisGetDataBuffer(v4, 8u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v9, 0, 0LL);
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 320) = v26 | (v9 << 20);
  v13 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( a2 )
  {
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    if ( DataBuffer == (_WORD *)-12LL )
    {
      v14 = 0;
    }
    else
    {
      LODWORD(AlignOffset) = 17;
      v14 = NetioPhComputePseudoHeaderChecksum(
              (__int64)(DataBuffer + 6),
              (__int64)(DataBuffer + 8),
              4LL,
              0LL,
              AlignOffset);
    }
    v11[3] = v14 + HIWORD(v14) + ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16);
    *(_DWORD *)(a1 + 320) &= ~0x80000000;
  }
  else
  {
    DataBuffer[2] = 0;
    if ( DataBuffer == (_WORD *)-8LL )
    {
      v17 = 0;
    }
    else
    {
      LODWORD(AlignOffset) = 17;
      v17 = NetioPhComputePseudoHeaderChecksum(
              (__int64)(DataBuffer + 4),
              (__int64)(DataBuffer + 12),
              16LL,
              0LL,
              AlignOffset);
    }
    v11[3] = v17 + HIWORD(v17) + ((unsigned int)((unsigned __int16)v17 + HIWORD(v17)) >> 16);
    *(_DWORD *)(a1 + 320) |= 0x80000000;
  }
  v15 = *(_DWORD *)(a1 + 320);
  if ( a3 )
  {
    v12 = 4294967294LL;
    *(_DWORD *)(a1 + 144) = (a2 != 0 ? 0x10 : 0) | (a2 != 0 ? 8 : 10) & 0xFFFFFFEF | *(_DWORD *)(a1 + 144) & 0xFFFFFFEC | (a2 != 0);
  }
  else
  {
    BYTE11(v24) = 1;
    BYTE10(v24) = a2 == 0;
    LOWORD(v23[0]) = 2;
    WORD4(v24) = (v15 >> 20) & 0x3FF;
  }
  if ( (int)SegLibCreateMultiNbNblUsoClone(
              (__int64)&IppSegLibContext,
              (_NET_BUFFER_LIST *)a1,
              v12,
              0,
              (__int16 *)v23,
              v19,
              v20,
              v21,
              v28,
              (__int64)&v22,
              (__int64)&v25) >= 0 )
  {
    NetioInitializeNetBufferListContextPrimitive(v22, a1, (__int64)IppSegmentedNblCompletionRoutine, (unsigned int)v25);
  }
  *(_WORD *)(a1 + 282) = v26;
  *(_WORD *)(a1 + 280) = v27;
  result = v22;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 144) = v13;
  return result;
}
