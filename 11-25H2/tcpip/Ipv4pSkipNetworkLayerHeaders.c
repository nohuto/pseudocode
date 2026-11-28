/*
 * XREFs of Ipv4pSkipNetworkLayerHeaders @ 0x14004EE50
 * Callers:
 *     IppIsErrorPacket @ 0x14004EC30 (IppIsErrorPacket.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FE90 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14005FB70 (IppInspectSkipNetworkLayerHeaders.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     Ipv4ProcessOptionsHelper @ 0x140102880 (Ipv4ProcessOptionsHelper.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        char a3,
        char a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _BYTE *a8,
        _DWORD *a9,
        _BYTE *a10,
        unsigned int a11)
{
  char v11; // r14
  bool v13; // cf
  _BYTE *DataBuffer; // rax
  _BYTE *v15; // rdi
  __int64 v16; // rsi
  ULONG DataLength; // ecx
  __int64 DataOffset; // rdx
  PMDL MdlChain; // rcx
  char v20; // bp
  ULONG v21; // ecx
  bool v22; // zf
  _BYTE *v23; // rdi
  __int64 result; // rax
  char *v25; // rbp
  ULONG v26; // esi
  ULONG v27; // edx
  __int64 v28; // rax
  __int64 v29; // rdx
  PMDL v30; // rcx
  __int16 v31; // cx
  char v32; // [rsp+30h] [rbp-88h] BYREF
  char v33; // [rsp+31h] [rbp-87h] BYREF
  char v34; // [rsp+32h] [rbp-86h]
  char v35; // [rsp+33h] [rbp-85h]
  char v36; // [rsp+34h] [rbp-84h]
  __int64 v37; // [rsp+38h] [rbp-80h] BYREF
  _BYTE *v38; // [rsp+40h] [rbp-78h] BYREF
  _DWORD *v39; // [rsp+48h] [rbp-70h]
  _DWORD *v40; // [rsp+50h] [rbp-68h]
  char v41; // [rsp+58h] [rbp-60h] BYREF
  __int64 v42; // [rsp+59h] [rbp-5Fh]
  __int16 v43; // [rsp+61h] [rbp-57h]
  char v44; // [rsp+63h] [rbp-55h]
  __int128 Storage; // [rsp+68h] [rbp-50h] BYREF
  int v46; // [rsp+78h] [rbp-40h]

  v11 = 0;
  v39 = a6;
  v40 = a7;
  *a9 = 0;
  v13 = NetBuffer->DataLength < 0x14;
  v34 = a4;
  v36 = a3;
  v35 = a2;
  v38 = a10;
  Storage = 0LL;
  v46 = 0;
  v41 = 0;
  v42 = 0LL;
  v43 = 0;
  v44 = 0;
  LODWORD(v37) = 0;
  v33 = 0;
  v32 = 0;
  if ( v13 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 4u, 0);
  v15 = DataBuffer;
  if ( !DataBuffer )
    return 3221225626LL;
  v16 = (unsigned __int8)(4 * (*DataBuffer & 0xF));
  if ( (unsigned int)v16 < 0x14 )
    return 3221226011LL;
  DataLength = NetBuffer->DataLength;
  if ( DataLength < (unsigned int)v16 )
    return 3221226011LL;
  if ( (_DWORD)v16 != 20 )
  {
    v27 = NetBuffer->CurrentMdlOffset + 20;
    if ( v27 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(NetBuffer, 0x14u, 0, 0LL);
    }
    else
    {
      NetBuffer->DataOffset += 20;
      NetBuffer->DataLength = DataLength - 20;
      NetBuffer->CurrentMdlOffset = v27;
    }
    LODWORD(v37) = Ipv4ProcessOptionsHelper(
                     (_DWORD)NetBuffer,
                     (int)v16 - 20,
                     0,
                     (unsigned int)&v37,
                     (__int64)&v33,
                     (__int64)&v32);
    NetioRetreatNetBuffer(NetBuffer, 0x14u, 0);
    result = (unsigned int)v37;
    if ( (int)v37 < 0 )
      return result;
  }
  if ( a10 )
  {
    if ( (unsigned int)v16 > a11 )
    {
      v11 = 1;
      goto LABEL_9;
    }
    DataOffset = NetBuffer->DataOffset;
    MdlChain = NetBuffer->MdlChain;
    v37 = 0LL;
    RtlCopyMdlToBuffer(MdlChain, DataOffset, a10, v16, &v37);
    v15 = a10;
    if ( (_DWORD)v16 != (unsigned __int8)(4 * (*a10 & 0xF)) )
      return 3221226011LL;
  }
LABEL_9:
  if ( v34 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= ((unsigned __int8)HIDWORD(NetBuffer->ProtocolReserved[1]) ^ v15[1]) & 3;
  v20 = v15[9];
  if ( a5 )
    *a5 = *((_DWORD *)v15 + 3);
  if ( v39 )
    *v39 = *((_DWORD *)v15 + 4);
  if ( v40 )
    *v40 = *((_DWORD *)v15 + 4);
  v21 = v16 + NetBuffer->CurrentMdlOffset;
  if ( v21 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, v16, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += v16;
    NetBuffer->DataLength -= v16;
    NetBuffer->CurrentMdlOffset = v21;
  }
  v22 = v35 == 0;
  *a9 = v16;
  if ( !v22 || v36 != 44 || (v31 = *((_WORD *)v15 + 3), (__ROR2__(v31 & 0xFF1F, 8) & 0x1FFF) == 0) && (v31 & 0x20) == 0 )
  {
    v23 = v38;
    while ( v20 == 51 )
    {
      if ( NetBuffer->DataLength < 0xC )
        return 3221226011LL;
      v25 = (char *)NdisGetDataBuffer(NetBuffer, 0xCu, &v41, 1u, 0);
      v26 = 4 * (unsigned __int8)v25[1] + 8;
      if ( NetBuffer->DataLength < v26 )
        return 3221226011LL;
      if ( v23 )
      {
        v28 = (unsigned int)*a9;
        if ( (unsigned int)v28 + v26 > a11 )
        {
          v11 = 1;
        }
        else
        {
          v29 = NetBuffer->DataOffset;
          v30 = NetBuffer->MdlChain;
          v38 = 0LL;
          RtlCopyMdlToBuffer(v30, v29, &v23[v28], v26, &v38);
          v25 = &v23[*a9];
          if ( v26 != 4 * (unsigned __int8)v25[1] + 8 )
            return 3221226011LL;
        }
      }
      v20 = *v25;
      NetioAdvanceNetBuffer(NetBuffer, v26);
      *a9 += v26;
    }
  }
  if ( a8 )
    *a8 = v20;
  return v11 != 0 ? 0x80000005 : 0;
}
