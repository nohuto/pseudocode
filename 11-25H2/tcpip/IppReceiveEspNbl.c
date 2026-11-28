/*
 * XREFs of IppReceiveEspNbl @ 0x14005E1C0
 * Callers:
 *     IppReceiveEsp @ 0x1400F775C (IppReceiveEsp.c)
 *     IPsecReceiveSecureNbl @ 0x140188C10 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IpSecEspAuthCompleteInbound @ 0x14005D510 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x14005E780 (IpSecEspInitInbound.c)
 *     IppEspProcessPacket @ 0x14005EB30 (IppEspProcessPacket.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPsecGetEspTrailerFromNblInfo @ 0x140274C18 (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x140275474 (IPSecNsProcessInboundSecurePacket.c)
 *     IpSecEspAuthInbound @ 0x14027A824 (IpSecEspAuthInbound.c)
 */

int __fastcall IppReceiveEspNbl(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  __int64 v9; // rbx
  ULONG v13; // edi
  char *DataBuffer; // rax
  ULONG v15; // esi
  int v16; // ecx
  ULONG v17; // edi
  ULONG v18; // edx
  unsigned int v19; // ecx
  const void *v20; // r15
  struct _MDL *v21; // r14
  unsigned int v22; // esi
  __int64 v23; // r12
  char *v24; // rdx
  unsigned int ByteCount; // edi
  ULONG v26; // r14d
  ULONG v27; // edi
  ULONG v28; // ecx
  char v29; // r15
  int v30; // esi
  int v31; // edx
  unsigned int v32; // eax
  ULONG v33; // r12d
  unsigned __int8 *v34; // rdi
  ULONG v35; // edx
  unsigned int v36; // eax
  ULONG v37; // edx
  ULONG v38; // r12d
  PVOID v39; // rax
  unsigned int v40; // eax
  ULONG v41; // edx
  _DWORD *v42; // rdx
  int v43; // ecx
  _DWORD *v44; // rcx
  __int64 v46; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v47; // [rsp+68h] [rbp-98h] BYREF
  __int16 v48; // [rsp+6Ch] [rbp-94h]
  ULONG BytesNeeded; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v50; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v51; // [rsp+78h] [rbp-88h]
  _WORD *v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  _BYTE v54[1024]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD Storage[2]; // [rsp+490h] [rbp+390h] BYREF
  __int64 v56; // [rsp+4B0h] [rbp+3B0h]
  char v57[32]; // [rsp+4B8h] [rbp+3B8h] BYREF

  v9 = *(_QWORD *)(a1 + 8);
  v51 = a7;
  v52 = a8;
  v53 = a9;
  v48 = a2;
  WORD2(v46) = 0;
  v50 = 0;
  v47 = 0;
  BytesNeeded = 0;
  v56 = 0LL;
  LOWORD(v46) = 0;
  memset(Storage, 0, sizeof(Storage));
  memset(v54, 0, sizeof(v54));
  v13 = *(_DWORD *)(v9 + 24);
  if ( v13 > 0x28 )
    v13 = 40;
  DataBuffer = (char *)NdisGetDataBuffer((PNET_BUFFER)v9, v13, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_56;
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          a1,
                          a3,
                          DataBuffer,
                          v13,
                          *(_DWORD *)(v9 + 24),
                          a4,
                          a5,
                          a6,
                          &BytesNeeded,
                          (char *)&v46 + 4,
                          &v50,
                          &v47,
                          v46);
  if ( (int)DataBuffer < 0 )
    goto LABEL_50;
  v15 = BytesNeeded;
  if ( BytesNeeded )
  {
    v16 = *(_DWORD *)(v9 + 24);
    v17 = v16 - BytesNeeded;
    if ( v16 != BytesNeeded )
    {
      v18 = v17 + *(_DWORD *)(v9 + 16);
      if ( v18 >= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 40LL) )
      {
        NdisAdvanceNetBufferDataStart((PNET_BUFFER)v9, v17, 0, 0LL);
      }
      else
      {
        *(_DWORD *)(v9 + 40) += v17;
        *(_DWORD *)(v9 + 16) = v18;
        *(_DWORD *)(v9 + 24) = v16 - v17;
      }
    }
    DataBuffer = (char *)NdisGetDataBuffer((PNET_BUFFER)v9, v15, v57, 1u, 0);
    v19 = *(_DWORD *)(v9 + 16);
    v20 = DataBuffer;
    if ( v19 < v17 )
    {
      LODWORD(DataBuffer) = NdisRetreatNetBufferDataStart((PNET_BUFFER)v9, v17, 0, NetioAllocateMdl);
    }
    else
    {
      *(_DWORD *)(v9 + 40) -= v17;
      *(_DWORD *)(v9 + 24) += v17;
      *(_DWORD *)(v9 + 16) = v19 - v17;
    }
    *(_DWORD *)(v9 + 24) -= v15;
    *(_DWORD *)(v9 + 88) += v15;
  }
  else
  {
    v20 = 0LL;
  }
  if ( BYTE4(v46) )
  {
    v21 = *(struct _MDL **)(v9 + 8);
    if ( !v21 )
    {
LABEL_56:
      *(_DWORD *)(a1 + 140) = -1073741285;
      return (int)DataBuffer;
    }
    v22 = *(_DWORD *)(v9 + 24);
    v23 = *(unsigned int *)(v9 + 16);
    if ( (v21->MdlFlags & 5) != 0 )
      DataBuffer = (char *)v21->MappedSystemVa;
    else
      DataBuffer = (char *)MmMapLockedPagesSpecifyCache(v21, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( !DataBuffer )
    {
LABEL_57:
      *(_DWORD *)(a1 + 140) = -1073741670;
      return (int)DataBuffer;
    }
    v24 = &DataBuffer[v23];
    ByteCount = v21->ByteCount - v23;
    if ( v22 < ByteCount )
      ByteCount = v22;
    while ( 1 )
    {
      IpSecEspAuthInbound(a1, v24, ByteCount);
      v22 -= ByteCount;
      if ( !v22 )
        break;
      v21 = v21->Next;
      ByteCount = v22;
      if ( v22 >= v21->ByteCount )
        ByteCount = v21->ByteCount;
      if ( (v21->MdlFlags & 5) != 0 )
        DataBuffer = (char *)v21->MappedSystemVa;
      else
        DataBuffer = (char *)MmMapLockedPagesSpecifyCache(v21, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !DataBuffer )
        goto LABEL_57;
      v24 = DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound(a1, v20);
    if ( (int)DataBuffer < 0 )
      goto LABEL_50;
  }
  v26 = v47;
  v27 = v47 + 8;
  if ( v47 != -8 )
  {
    v28 = v27 + *(_DWORD *)(v9 + 16);
    if ( v28 >= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v9, v27, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v9 + 40) += v27;
      *(_DWORD *)(v9 + 24) -= v27;
      *(_DWORD *)(v9 + 16) = v28;
    }
  }
  v29 = BYTE5(v46);
  v30 = *(_DWORD *)(v9 + 40);
  v31 = *(_DWORD *)(v9 + 24);
  v47 = v27;
  if ( !BYTE5(v46) )
  {
    NetioAdvanceNetBuffer(v9, (unsigned int)(v31 - 2));
    v33 = v27 + *(_DWORD *)(v9 + 24) - 2;
    goto LABEL_29;
  }
  LODWORD(DataBuffer) = IppEspProcessPacket(IpSecEspDecryptInbound, a1, v9, v50, v31, &v47);
  if ( (int)DataBuffer < 0 )
  {
LABEL_50:
    *(_DWORD *)(a1 + 140) = (_DWORD)DataBuffer;
    return (int)DataBuffer;
  }
  v32 = *(_DWORD *)(v9 + 16);
  if ( v32 < 2 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v9, 2u, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v9 + 40) -= 2;
    *(_DWORD *)(v9 + 24) += 2;
    *(_DWORD *)(v9 + 16) = v32 - 2;
  }
  v33 = v47 - 2;
LABEL_29:
  if ( (unsigned __int8)IPsecGetEspTrailerFromNblInfo(a1, &v46) )
    v34 = (unsigned __int8 *)&v46;
  else
    v34 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v9, 2u, &v46, 1u, 0);
  LODWORD(DataBuffer) = *(_DWORD *)(v9 + 40);
  if ( *v34 > (unsigned int)((_DWORD)DataBuffer - v30) )
    goto LABEL_56;
  *v52 = (_WORD)DataBuffer + 9 + *v51 - v30;
  v35 = *v34;
  v36 = *(_DWORD *)(v9 + 16);
  if ( v36 < v35 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v9, v35, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v9 + 40) -= v35;
    *(_DWORD *)(v9 + 24) += v35;
    *(_DWORD *)(v9 + 16) = v36 - v35;
  }
  v37 = *v34;
  v38 = v33 - v37;
  if ( v29 )
  {
    v39 = NdisGetDataBuffer((PNET_BUFFER)v9, v37, v54, 1u, 0);
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound(a1, v39, *v34, v38);
    if ( (int)DataBuffer < 0 )
      goto LABEL_50;
  }
  v40 = *(_DWORD *)(v9 + 16);
  v41 = *(_DWORD *)(v9 + 40) - v30;
  if ( v40 < v41 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v9, v41, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v9 + 40) = v30;
    *(_DWORD *)(v9 + 24) += v41;
    *(_DWORD *)(v9 + 16) = v40 - v41;
  }
  v42 = (_DWORD *)v53;
  v43 = *v34 + 2;
  *(_DWORD *)(v9 + 24) -= v43;
  *(_DWORD *)(v9 + 88) += v43;
  v44 = v51;
  *v42 = v34[1];
  *v44 += v26 + 8;
  LODWORD(DataBuffer) = 2;
  if ( v48 == 2 )
  {
    DataBuffer = (char *)IPSecNsProcessInboundSecurePacket((unsigned int)*v42, a1);
    if ( DataBuffer )
      *(_DWORD *)(a1 + 140) = -1073741823;
  }
  return (int)DataBuffer;
}
