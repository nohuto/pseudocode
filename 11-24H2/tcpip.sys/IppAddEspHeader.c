/*
 * XREFs of IppAddEspHeader
 * Callers:
 *     IppInsertExtensionHeaders
 *     IppPacketizeDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppEspProcessPacket
 *     IpSecEspCompleteOutbound
 *     IpSecEspInitOutbound
 *     IpSecEspLsoPacketProcessing
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  PVOID v5; // r13
  __int64 v6; // r15
  ULONG v8; // edi
  ULONG v9; // r9d
  ULONG v10; // r8d
  ULONG v11; // esi
  int v12; // ecx
  __int64 v13; // rbp
  ULONG v14; // eax
  ULONG v15; // r14d
  ULONG v16; // edx
  PVOID DataBuffer; // rax
  ULONG v18; // r12d
  __int64 result; // rax
  ULONG v20; // ecx
  __int64 v21; // rcx
  ULONG v22; // ebp
  char *v23; // rax
  ULONG v24; // edi
  char *v25; // rcx
  unsigned int v26; // eax
  ULONG v27; // ebp
  ULONG v28; // eax
  ULONG v29; // edx
  int v30; // r9d
  ULONG v32; // [rsp+34h] [rbp-A4h] BYREF
  int v33; // [rsp+38h] [rbp-A0h]
  ULONG v34; // [rsp+3Ch] [rbp-9Ch]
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
  v12 = *(_DWORD *)(a3 + 24);
  v13 = (unsigned int)*(_QWORD *)(v6 + 160);
  v33 = *(_DWORD *)(a5 + 24) + 8;
  v14 = v12 - v9;
  BytesNeeded = v9;
  v34 = v10;
  v15 = v12 - v9 - v33;
  v37 = v13;
  DataOffsetDelta = v12 - v9;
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
      v16 = v8 + *(_DWORD *)(a3 + 16);
      if ( v16 >= *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) )
      {
        NdisAdvanceNetBufferDataStart((PNET_BUFFER)a3, v8, 0, 0LL);
      }
      else
      {
        *(_DWORD *)(a3 + 40) += v8;
        *(_DWORD *)(a3 + 16) = v16;
        *(_DWORD *)(a3 + 24) = v12 - v8;
      }
    }
    DataBuffer = NdisGetDataBuffer((PNET_BUFFER)a3, v11, 0LL, 1u, 0);
    v18 = v8;
  }
  result = IpSecEspInitOutbound(v6, (__int64)v41, (__int64)DataBuffer, v8);
  if ( (int)result >= 0 )
  {
    if ( v13 )
    {
      NetioAdvanceNetBuffer((_NET_BUFFER *)a3, v33);
      v27 = v18 + v33;
    }
    else
    {
      if ( v11 )
      {
        v20 = v11 + *(_DWORD *)(a3 + 16);
        if ( v20 >= *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) )
        {
          NdisAdvanceNetBufferDataStart((PNET_BUFFER)a3, v11, 0, 0LL);
        }
        else
        {
          *(_DWORD *)(a3 + 40) += v11;
          *(_DWORD *)(a3 + 24) -= v11;
          *(_DWORD *)(a3 + 16) = v20;
        }
      }
      v21 = *(_QWORD *)(a3 + 8);
      v22 = v11 + v8;
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      {
        v23 = *(char **)(v21 + 24);
      }
      else
      {
        v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v24 = v15 - 2;
      v25 = &v23[*(unsigned int *)(a3 + 16)];
      *v25 = v11;
      v25[1] = a4;
      v26 = *(_DWORD *)(a3 + 16);
      if ( v26 < v15 - 2 )
      {
        NdisRetreatNetBufferDataStart((PNET_BUFFER)a3, v24, 0, NetioAllocateMdl);
      }
      else
      {
        *(_DWORD *)(a3 + 40) -= v24;
        *(_DWORD *)(a3 + 24) += v24;
        *(_DWORD *)(a3 + 16) = v26 - v24;
      }
      v27 = v22 - v24;
    }
    v32 = v27;
    v40 = 0;
    Storage = 0LL;
    if ( *(_DWORD *)(v6 + 160) && !*(_DWORD *)(v6 + 320) && *(_DWORD *)(a3 + 24) >= 0x14u )
    {
      v30 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)a3, 0x14u, &Storage, 1u, 0) + 12) >> 4);
      IpSecEspLsoPacketProcessing(
        v6,
        (v15 - v11 - 2 + (*(_DWORD *)(v6 + 160) & 0xFFFFF) - v30 - 1) / (*(_DWORD *)(v6 + 160) & 0xFFFFFu),
        *(_DWORD *)(v6 + 160) & 0xFFFFF,
        v30,
        v15 - v11 - 2);
    }
    result = IppEspProcessPacket(IpSecEspProcessOutbound, v6, (_NET_BUFFER *)a3, v34, v15, &v32);
    if ( (int)result >= 0 )
    {
      if ( !v37 )
      {
        v5 = NdisGetDataBuffer((PNET_BUFFER)a3, BytesNeeded, 0LL, 1u, 0);
      }
      result = IpSecEspCompleteOutbound(v6, v5, v32);
      if ( (int)result >= 0 )
      {
        v28 = *(_DWORD *)(a3 + 16);
        v29 = DataOffsetDelta;
        if ( v28 < DataOffsetDelta )
        {
          NdisRetreatNetBufferDataStart((PNET_BUFFER)a3, DataOffsetDelta, 0, NetioAllocateMdl);
        }
        else
        {
          *(_DWORD *)(a3 + 40) -= DataOffsetDelta;
          *(_DWORD *)(a3 + 24) += v29;
          *(_DWORD *)(a3 + 16) = v28 - v29;
        }
        RtlCopyBufferToMdl(
          (__int64)v41,
          *(_QWORD *)(a3 + 32),
          *(unsigned int *)(a3 + 40),
          (unsigned int)v33,
          (__int64)&v38);
        return 0LL;
      }
    }
  }
  return result;
}
