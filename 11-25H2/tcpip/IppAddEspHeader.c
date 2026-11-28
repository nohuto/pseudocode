/*
 * XREFs of IppAddEspHeader @ 0x14005DE90
 * Callers:
 *     IppInsertExtensionHeaders @ 0x1400028E0 (IppInsertExtensionHeaders.c)
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppEspProcessPacket @ 0x14005EB30 (IppEspProcessPacket.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IpSecEspLsoPacketProcessing @ 0x1402696AC (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, char a4, __int64 a5)
{
  PVOID v5; // r13
  __int64 v6; // r15
  ULONG v8; // edi
  ULONG v9; // r9d
  unsigned int v10; // r8d
  ULONG v11; // esi
  ULONG DataLength; // ecx
  __int64 v13; // rbp
  ULONG v14; // eax
  ULONG v15; // r14d
  ULONG v16; // edx
  PVOID DataBuffer; // rax
  ULONG v18; // r12d
  __int64 result; // rax
  ULONG v20; // ecx
  PMDL CurrentMdl; // rcx
  ULONG v22; // ebp
  char *MappedSystemVa; // rax
  ULONG v24; // edi
  char *v25; // rcx
  unsigned int CurrentMdlOffset; // eax
  ULONG v27; // ebp
  ULONG v28; // eax
  ULONG v29; // edx
  int v30; // r9d
  ULONG v32; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-A0h]
  unsigned int v34; // [rsp+3Ch] [rbp-9Ch]
  ULONG BytesNeeded; // [rsp+40h] [rbp-98h]
  ULONG DataOffsetDelta; // [rsp+44h] [rbp-94h]
  __int64 v37; // [rsp+48h] [rbp-90h]
  __int64 v38; // [rsp+50h] [rbp-88h] BYREF
  __int128 Storage; // [rsp+58h] [rbp-80h] BYREF
  int v40; // [rsp+68h] [rbp-70h]
  _BYTE v41[40]; // [rsp+70h] [rbp-68h] BYREF

  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  v8 = 0;
  v38 = 0LL;
  v9 = *(_DWORD *)(a5 + 8);
  v10 = *(_DWORD *)(a5 + 12);
  v11 = *(unsigned __int8 *)(a5 + 32);
  DataLength = a3->DataLength;
  v13 = (unsigned int)*(_QWORD *)(v6 + 160);
  v33 = *(_DWORD *)(a5 + 24) + 8;
  v14 = DataLength - v9;
  BytesNeeded = v9;
  v34 = v10;
  v15 = DataLength - v9 - v33;
  v37 = v13;
  DataOffsetDelta = DataLength - v9;
  if ( v13 )
  {
    DataBuffer = 0LL;
    v18 = 0;
  }
  else
  {
    v8 = v14 - v11 - 2;
    if ( v14 - v11 != 2 )
    {
      v16 = v8 + a3->CurrentMdlOffset;
      if ( v16 >= *(_DWORD *)(a3->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(a3, v8, 0, 0LL);
      }
      else
      {
        a3->DataOffset += v8;
        a3->CurrentMdlOffset = v16;
        a3->DataLength = DataLength - v8;
      }
    }
    DataBuffer = NdisGetDataBuffer(a3, v11, 0LL, 1u, 0);
    v18 = v8;
  }
  result = IpSecEspInitOutbound(v6, v41, DataBuffer, v8);
  if ( (int)result >= 0 )
  {
    if ( v13 )
    {
      NetioAdvanceNetBuffer(a3, v33);
      v27 = v18 + v33;
    }
    else
    {
      if ( v11 )
      {
        v20 = v11 + a3->CurrentMdlOffset;
        if ( v20 >= *(_DWORD *)(a3->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(a3, v11, 0, 0LL);
        }
        else
        {
          a3->DataOffset += v11;
          a3->DataLength -= v11;
          a3->CurrentMdlOffset = v20;
        }
      }
      CurrentMdl = a3->CurrentMdl;
      v22 = v11 + v8;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v24 = v15 - 2;
      v25 = &MappedSystemVa[a3->CurrentMdlOffset];
      *v25 = v11;
      v25[1] = a4;
      CurrentMdlOffset = a3->CurrentMdlOffset;
      if ( CurrentMdlOffset < v15 - 2 )
      {
        NdisRetreatNetBufferDataStart(a3, v24, 0, NetioAllocateMdl);
      }
      else
      {
        a3->DataOffset -= v24;
        a3->DataLength += v24;
        a3->CurrentMdlOffset = CurrentMdlOffset - v24;
      }
      v27 = v22 - v24;
    }
    v32 = v27;
    v40 = 0;
    Storage = 0LL;
    if ( *(_DWORD *)(v6 + 160) && !*(_DWORD *)(v6 + 320) && a3->DataLength >= 0x14 )
    {
      v30 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer(a3, 0x14u, &Storage, 1u, 0) + 12) >> 4);
      IpSecEspLsoPacketProcessing(
        v6,
        (v15 - v11 - 2 + (*(_DWORD *)(v6 + 160) & 0xFFFFF) - v30 - 1) / (*(_DWORD *)(v6 + 160) & 0xFFFFFu),
        *(_DWORD *)(v6 + 160) & 0xFFFFF,
        v30,
        v15 - v11 - 2);
    }
    result = IppEspProcessPacket(&IpSecEspProcessOutbound, v6, a3, v34, v15, &v32);
    if ( (int)result >= 0 )
    {
      if ( !v37 )
        v5 = NdisGetDataBuffer(a3, BytesNeeded, 0LL, 1u, 0);
      result = IpSecEspCompleteOutbound(v6, v5, v32);
      if ( (int)result >= 0 )
      {
        v28 = a3->CurrentMdlOffset;
        v29 = DataOffsetDelta;
        if ( v28 < DataOffsetDelta )
        {
          NdisRetreatNetBufferDataStart(a3, DataOffsetDelta, 0, NetioAllocateMdl);
        }
        else
        {
          a3->DataOffset -= DataOffsetDelta;
          a3->DataLength += v29;
          a3->CurrentMdlOffset = v28 - v29;
        }
        RtlCopyBufferToMdl(v41, a3->MdlChain, a3->DataOffset, v33, &v38);
        return 0LL;
      }
    }
  }
  return result;
}
