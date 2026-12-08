/*
 * XREFs of SegLibPvtUsoInitialize
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     RtlUShortAdd
 */

__int64 __fastcall SegLibPvtUsoInitialize(
        __int64 a1,
        PNET_BUFFER_LIST a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        char a7)
{
  PVOID v7; // r9
  NET_BUFFER *FirstNetBuffer; // rax
  USHORT v10; // di
  NTSTATUS v11; // eax
  int v12; // r9d
  unsigned int v13; // r10d
  __int64 v14; // r11
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned __int16 v17; // ax
  char v18; // cl

  LODWORD(v7) = a5;
  if ( !a5 )
  {
    v7 = a2->NetBufferListInfo[22];
    if ( !v7 )
    {
      return (unsigned int)-1071448043;
    }
  }
  FirstNetBuffer = a2->FirstNetBuffer;
  if ( !FirstNetBuffer )
  {
    return (unsigned int)-1071448043;
  }
  if ( FirstNetBuffer->Link.Alignment )
  {
    return (unsigned int)-1071448043;
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v10 = ((unsigned int)v7 >> 20) & 0x3FF;
  *(_BYTE *)(a1 + 22) = a3;
  *(_WORD *)(a1 + 16) = v10;
  if ( (unsigned __int64)v10 + 8 > *(unsigned int *)(a2->Link.Region + 24) )
  {
    return (unsigned int)-1071448043;
  }
  v11 = RtlUShortAdd(v10, 8u, (USHORT *)(a1 + 18));
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  v15 = v12 & 0xFFFFF;
  if ( (v12 & 0xFFFFF) == 0 )
  {
    return (unsigned int)-1071448043;
  }
  v16 = *(_DWORD *)(a2->Link.Region + 24) - *(unsigned __int16 *)(v14 + 18);
  *(_DWORD *)v14 = v15;
  *(_DWORD *)(v14 + 4) = v16;
  if ( v15 > v16 )
  {
    return (unsigned int)-1071448043;
  }
  v17 = *(unsigned __int8 *)(v14 + 22);
  v18 = *(_BYTE *)(v14 + 23) & 0xFB;
  *(_BYTE *)(v14 + 23) = v18;
  if ( (unsigned __int16)(v17 + 20) < v17 )
  {
    return (unsigned int)-1073741675;
  }
  if ( (unsigned __int16)(v17 + 20) > *(_WORD *)(v14 + 16) )
  {
    return (unsigned int)-1071448043;
  }
  *(_DWORD *)(v14 + 8) = v13;
  if ( v16 )
  {
    *(_DWORD *)(v14 + 8) = (v16 - 1) / v15;
  }
  *(_WORD *)(v14 + 12) = a6;
  *(_BYTE *)(v14 + 23) = ((v18 & 0xF6 | (v12 < 0)) ^ (8 * (a7 & 1))) & 0xFD;
  return v13;
}
