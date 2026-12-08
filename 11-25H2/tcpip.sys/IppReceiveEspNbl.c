/*
 * XREFs of IppReceiveEspNbl
 * Callers:
 *     IppReceiveEsp
 *     IPsecReceiveSecureNbl
 * Callees:
 *     __security_check_cookie
 *     IppEspProcessPacket
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspInitInbound
 *     IPsecGetEspTrailerFromNblInfo
 *     IPSecNsProcessInboundSecurePacket
 *     memset
 *     NetioAdvanceNetBuffer
 */

int __fastcall IppReceiveEspNbl(
        PNET_BUFFER_LIST a1,
        __int16 a2,
        int a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  NET_BUFFER *FirstNetBuffer; // rbx
  ULONG DataLength; // edi
  unsigned int *DataBuffer; // rax
  ULONG v15; // esi
  ULONG v16; // ecx
  ULONG v17; // edi
  ULONG v18; // edx
  ULONG CurrentMdlOffset; // ecx
  unsigned int *v20; // r15
  MDL *CurrentMdl; // r14
  ULONG v22; // esi
  __int64 v23; // r12
  UCHAR *v24; // rdx
  ULONG ByteCount; // edi
  ULONG v26; // r14d
  ULONG v27; // edi
  ULONG v28; // ecx
  char v29; // r15
  ULONG DataOffset; // esi
  ULONG v31; // edx
  unsigned int v32; // eax
  ULONG v33; // r12d
  unsigned __int8 *v34; // rdi
  ULONG v35; // edx
  ULONG v36; // eax
  ULONG v37; // edx
  ULONG v38; // r12d
  PVOID v39; // rax
  ULONG v40; // eax
  ULONG v41; // edx
  unsigned int *v42; // rdx
  int v43; // ecx
  _DWORD *v44; // rcx
  _WORD v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v47; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v48; // [rsp+68h] [rbp-98h] BYREF
  __int16 v49; // [rsp+6Ch] [rbp-94h]
  ULONG BytesNeeded; // [rsp+70h] [rbp-90h] BYREF
  ULONG v51; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v52; // [rsp+78h] [rbp-88h]
  _WORD *v53; // [rsp+80h] [rbp-80h]
  __int64 v54; // [rsp+88h] [rbp-78h]
  _BYTE v55[1024]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD Storage[2]; // [rsp+490h] [rbp+390h] BYREF
  __int64 v57; // [rsp+4B0h] [rbp+3B0h]
  _BYTE v58[32]; // [rsp+4B8h] [rbp+3B8h] BYREF

  FirstNetBuffer = a1->FirstNetBuffer;
  v52 = a7;
  v53 = a8;
  v54 = a9;
  v49 = a2;
  v47 = 0;
  v51 = 0;
  v48 = 0;
  BytesNeeded = 0;
  v57 = 0LL;
  v46[0] = 0;
  memset(Storage, 0, sizeof(Storage));
  memset(v55, 0, sizeof(v55));
  DataLength = FirstNetBuffer->DataLength;
  if ( DataLength > 0x28 )
  {
    DataLength = 40;
  }
  DataBuffer = (unsigned int *)NdisGetDataBuffer(FirstNetBuffer, DataLength, Storage, 1u, 0);
  if ( !DataBuffer )
  {
    goto LABEL_56;
  }
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          (__int64)a1,
                          a3,
                          DataBuffer,
                          DataLength,
                          FirstNetBuffer->DataLength,
                          a4,
                          a5,
                          a6,
                          &BytesNeeded,
                          &v47,
                          &v51,
                          &v48);
  if ( (int)DataBuffer < 0 )
  {
    goto LABEL_50;
  }
  v15 = BytesNeeded;
  if ( BytesNeeded )
  {
    v16 = FirstNetBuffer->DataLength;
    v17 = v16 - BytesNeeded;
    if ( v16 != BytesNeeded )
    {
      v18 = v17 + FirstNetBuffer->CurrentMdlOffset;
      if ( v18 >= *(_DWORD *)(FirstNetBuffer->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, v17, 0, 0LL);
      }
      else
      {
        FirstNetBuffer->DataOffset += v17;
        FirstNetBuffer->CurrentMdlOffset = v18;
        FirstNetBuffer->DataLength = v16 - v17;
      }
    }
    DataBuffer = (unsigned int *)NdisGetDataBuffer(FirstNetBuffer, v15, v58, 1u, 0);
    CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
    v20 = DataBuffer;
    if ( CurrentMdlOffset < v17 )
    {
      LODWORD(DataBuffer) = NdisRetreatNetBufferDataStart(FirstNetBuffer, v17, 0, NetioAllocateMdl);
    }
    else
    {
      FirstNetBuffer->DataOffset -= v17;
      FirstNetBuffer->DataLength += v17;
      FirstNetBuffer->CurrentMdlOffset = CurrentMdlOffset - v17;
    }
    FirstNetBuffer->DataLength -= v15;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) += v15;
  }
  else
  {
    v20 = 0LL;
  }
  if ( (_BYTE)v47 )
  {
    CurrentMdl = FirstNetBuffer->CurrentMdl;
    if ( !CurrentMdl )
    {
LABEL_56:
      a1->Status = -1073741285;
      return (int)DataBuffer;
    }
    v22 = FirstNetBuffer->DataLength;
    v23 = FirstNetBuffer->CurrentMdlOffset;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      DataBuffer = (unsigned int *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      DataBuffer = (unsigned int *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    if ( !DataBuffer )
    {
LABEL_57:
      a1->Status = -1073741670;
      return (int)DataBuffer;
    }
    v24 = (UCHAR *)DataBuffer + v23;
    ByteCount = CurrentMdl->ByteCount - v23;
    if ( v22 < ByteCount )
    {
      ByteCount = v22;
    }
    while ( 1 )
    {
      IpSecEspAuthInbound((__int64)a1, v24, ByteCount);
      v22 -= ByteCount;
      if ( !v22 )
      {
        break;
      }
      CurrentMdl = CurrentMdl->Next;
      ByteCount = v22;
      if ( v22 >= CurrentMdl->ByteCount )
      {
        ByteCount = CurrentMdl->ByteCount;
      }
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
      {
        DataBuffer = (unsigned int *)CurrentMdl->MappedSystemVa;
      }
      else
      {
        DataBuffer = (unsigned int *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      if ( !DataBuffer )
      {
        goto LABEL_57;
      }
      v24 = (UCHAR *)DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound((__int64)a1, v20);
    if ( (int)DataBuffer < 0 )
    {
      goto LABEL_50;
    }
  }
  v26 = v48;
  v27 = v48 + 8;
  if ( v48 != -8 )
  {
    v28 = v27 + FirstNetBuffer->CurrentMdlOffset;
    if ( v28 >= *(_DWORD *)(FirstNetBuffer->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v27, 0, 0LL);
    }
    else
    {
      FirstNetBuffer->DataOffset += v27;
      FirstNetBuffer->DataLength -= v27;
      FirstNetBuffer->CurrentMdlOffset = v28;
    }
  }
  v29 = HIBYTE(v47);
  DataOffset = FirstNetBuffer->DataOffset;
  v31 = FirstNetBuffer->DataLength;
  v48 = v27;
  if ( !HIBYTE(v47) )
  {
    NetioAdvanceNetBuffer(FirstNetBuffer, v31 - 2);
    v33 = v27 + FirstNetBuffer->DataLength - 2;
    goto LABEL_29;
  }
  LODWORD(DataBuffer) = IppEspProcessPacket(IpSecEspDecryptInbound, (__int64)a1, FirstNetBuffer, v51, v31, &v48);
  if ( (int)DataBuffer < 0 )
  {
LABEL_50:
    a1->Status = (int)DataBuffer;
    return (int)DataBuffer;
  }
  v32 = FirstNetBuffer->CurrentMdlOffset;
  if ( v32 < 2 )
  {
    NdisRetreatNetBufferDataStart(FirstNetBuffer, 2u, 0, NetioAllocateMdl);
  }
  else
  {
    FirstNetBuffer->DataOffset -= 2;
    FirstNetBuffer->DataLength += 2;
    FirstNetBuffer->CurrentMdlOffset = v32 - 2;
  }
  v33 = v48 - 2;
LABEL_29:
  if ( IPsecGetEspTrailerFromNblInfo((__int64)a1, v46) )
  {
    v34 = (unsigned __int8 *)v46;
  }
  else
  {
    v34 = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 2u, v46, 1u, 0);
  }
  LODWORD(DataBuffer) = FirstNetBuffer->DataOffset;
  if ( *v34 > (unsigned int)DataBuffer - DataOffset )
  {
    goto LABEL_56;
  }
  *v53 = (_WORD)DataBuffer + 9 + *v52 - DataOffset;
  v35 = *v34;
  v36 = FirstNetBuffer->CurrentMdlOffset;
  if ( v36 < v35 )
  {
    NdisRetreatNetBufferDataStart(FirstNetBuffer, v35, 0, NetioAllocateMdl);
  }
  else
  {
    FirstNetBuffer->DataOffset -= v35;
    FirstNetBuffer->DataLength += v35;
    FirstNetBuffer->CurrentMdlOffset = v36 - v35;
  }
  v37 = *v34;
  v38 = v33 - v37;
  if ( v29 )
  {
    v39 = NdisGetDataBuffer(FirstNetBuffer, v37, v55, 1u, 0);
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound((__int64)a1, (__int64)v39, *v34, v38);
    if ( (int)DataBuffer < 0 )
    {
      goto LABEL_50;
    }
  }
  v40 = FirstNetBuffer->CurrentMdlOffset;
  v41 = FirstNetBuffer->DataOffset - DataOffset;
  if ( v40 < v41 )
  {
    NdisRetreatNetBufferDataStart(FirstNetBuffer, v41, 0, NetioAllocateMdl);
  }
  else
  {
    FirstNetBuffer->DataOffset = DataOffset;
    FirstNetBuffer->DataLength += v41;
    FirstNetBuffer->CurrentMdlOffset = v40 - v41;
  }
  v42 = (unsigned int *)v54;
  v43 = *v34 + 2;
  FirstNetBuffer->DataLength -= v43;
  LODWORD(FirstNetBuffer->ProtocolReserved[1]) += v43;
  v44 = v52;
  *v42 = v34[1];
  *v44 += v26 + 8;
  LODWORD(DataBuffer) = 2;
  if ( v49 == 2 )
  {
    DataBuffer = (unsigned int *)IPSecNsProcessInboundSecurePacket(*v42, (__int64)a1);
    if ( DataBuffer )
    {
      a1->Status = -1073741823;
    }
  }
  return (int)DataBuffer;
}
