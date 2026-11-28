/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x14005FCA0
 * Callers:
 *     IppIsErrorPacket @ 0x14004EB90 (IppIsErrorPacket.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FDF0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14005FAF0 (IppInspectSkipNetworkLayerHeaders.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        unsigned __int8 a3,
        char a4,
        _OWORD *a5,
        _OWORD *a6,
        _OWORD *a7,
        unsigned __int8 *a8,
        _DWORD *a9,
        _OWORD *a10,
        unsigned int a11)
{
  char v12; // r14
  _OWORD *DataBuffer; // rdx
  _OWORD *v15; // rax
  unsigned __int8 v16; // si
  ULONG v17; // ecx
  __int16 v18; // bp
  _OWORD *v19; // r12
  bool v20; // r13
  __int64 v21; // rcx
  __int64 v23; // xmm0_8
  ULONG DataLength; // ecx
  unsigned __int8 *v25; // rax
  int v26; // edx
  unsigned __int8 *v27; // r8
  ULONG v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r9
  char *v32; // r8
  __int64 DataOffset; // rdx
  PMDL MdlChain; // rcx
  int v35; // ecx
  __int16 v36; // [rsp+30h] [rbp-78h]
  int v37; // [rsp+30h] [rbp-78h]
  __int16 v38; // [rsp+34h] [rbp-74h] BYREF
  _OWORD *v39; // [rsp+38h] [rbp-70h] BYREF
  BOOL v40; // [rsp+40h] [rbp-68h]
  __int64 v41; // [rsp+48h] [rbp-60h] BYREF
  _OWORD Storage[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v43; // [rsp+70h] [rbp-38h]

  v12 = 0;
  v39 = a10;
  v43 = 0LL;
  v41 = 0LL;
  v38 = 0;
  LOBYTE(v40) = 0;
  memset(Storage, 0, sizeof(Storage));
  if ( a2 )
    v36 = -1;
  else
    v36 = a3;
  *a9 = 0;
  if ( NetBuffer->DataLength < 0x28 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  if ( !DataBuffer )
    return 3221225626LL;
  v15 = v39;
  if ( v39 )
  {
    if ( a11 < 0x28 )
    {
      v12 = 1;
    }
    else
    {
      *v39 = *DataBuffer;
      v15[1] = DataBuffer[1];
      v23 = *((_QWORD *)DataBuffer + 4);
      DataBuffer = v15;
      *((_QWORD *)v15 + 4) = v23;
    }
  }
  if ( a4 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= ((unsigned __int8)HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (unsigned __int8)(*(_DWORD *)DataBuffer >> 12)) & 3;
  if ( a5 )
    *a5 = *(_OWORD *)((char *)DataBuffer + 8);
  if ( a6 )
    *a6 = *(_OWORD *)((char *)DataBuffer + 24);
  if ( a7 )
    *a7 = *(_OWORD *)((char *)DataBuffer + 24);
  v16 = *((_BYTE *)DataBuffer + 6);
  v17 = NetBuffer->CurrentMdlOffset + 40;
  if ( v17 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 0x28u, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += 40;
    NetBuffer->DataLength -= 40;
    NetBuffer->CurrentMdlOffset = v17;
  }
  v18 = v36;
  v19 = v39;
  v20 = v40;
  for ( *a9 = 40; ; *a9 += v37 )
  {
    v21 = 0x1008180000000001LL;
    if ( v20 || v16 > 0x3Cu || !_bittest64(&v21, v16) )
      break;
    DataLength = NetBuffer->DataLength;
    v20 = (unsigned __int16)v16 == v18;
    if ( v16 == 44 )
    {
      v37 = 8;
      if ( DataLength < 8 )
        return 3221226011LL;
      v27 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 8u, &v41, 1u, 0);
      if ( v19 )
      {
        v29 = (unsigned int)*a9;
        if ( (int)v29 + 8 > a11 )
        {
          v12 = 1;
        }
        else
        {
          *(_QWORD *)((char *)v19 + v29) = *(_QWORD *)v27;
          v27 = (unsigned __int8 *)v19 + (unsigned int)*a9;
        }
      }
LABEL_39:
      v28 = v37;
      goto LABEL_33;
    }
    if ( DataLength < 2 )
      return 3221226011LL;
    v25 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 2u, &v38, 1u, 0);
    v26 = 4;
    v27 = v25;
    if ( v16 != 51 )
      v26 = 8;
    v28 = v26 * v25[1] + 8;
    v37 = v28;
    if ( NetBuffer->DataLength < v28 )
      return 3221226011LL;
    if ( v19 )
    {
      v30 = (unsigned int)*a9;
      if ( v28 + (unsigned int)v30 <= a11 )
      {
        v31 = v28;
        v32 = (char *)v19 + v30;
        DataOffset = NetBuffer->DataOffset;
        MdlChain = NetBuffer->MdlChain;
        v39 = 0LL;
        RtlCopyMdlToBuffer(MdlChain, DataOffset, v32, v31, &v39);
        v27 = (unsigned __int8 *)v19 + (unsigned int)*a9;
        v35 = 4;
        if ( v16 != 51 )
          v35 = 8;
        if ( v37 != v27[1] * v35 + 8 )
          return 3221226011LL;
        goto LABEL_39;
      }
      v12 = 1;
    }
LABEL_33:
    v16 = *v27;
    NetioAdvanceNetBuffer(NetBuffer, v28);
  }
  if ( a8 )
    *a8 = v16;
  return v12 != 0 ? 0x80000005 : 0;
}
