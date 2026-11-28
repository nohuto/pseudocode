/*
 * XREFs of Ipv6pProcessOptions @ 0x1400F50C0
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x140124A50 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x140198190 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x140061510 (IppDiscardReceivedPackets.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  char v1; // si
  unsigned __int8 v2; // r12
  char v4; // r13
  __int64 v5; // rbx
  unsigned __int8 *DataBuffer; // rax
  unsigned int v7; // ecx
  unsigned __int8 *v8; // r15
  unsigned int v9; // r14d
  unsigned int v10; // esi
  unsigned int v11; // edx
  ULONG v12; // edx
  char *v13; // rax
  char v14; // r8
  __int64 v15; // rdx
  ULONG v16; // ebp
  ULONG v17; // ecx
  char v19; // al
  unsigned int v20; // ebp
  int v21; // r15d
  unsigned int v22; // ebx
  int v23; // r8d
  int v24; // r8d
  unsigned __int32 v25; // r8d
  unsigned int v26; // ecx
  unsigned int v27; // edx
  unsigned int v28; // r14d
  char v29; // [rsp+40h] [rbp-48h]
  __int16 Storage; // [rsp+44h] [rbp-44h] BYREF
  __int16 v31; // [rsp+48h] [rbp-40h] BYREF
  int v32; // [rsp+50h] [rbp-38h] BYREF
  __int16 v33; // [rsp+54h] [rbp-34h]

  v1 = 0;
  v2 = 0;
  v29 = 0;
  v4 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  Storage = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u )
  {
    v20 = 5;
    v21 = -536854254;
    v22 = 4;
    goto LABEL_24;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &Storage, 1u, 0);
  v7 = *(_DWORD *)(v5 + 24);
  v8 = DataBuffer;
  v9 = 8 * DataBuffer[1] + 8;
  if ( v7 < v9 )
  {
    v20 = 5;
    v21 = -536854253;
    v22 = 4;
    goto LABEL_24;
  }
  v10 = 8 * DataBuffer[1] + 6;
  v11 = *(_DWORD *)(v5 + 16) + 2;
  if ( v11 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
  {
    NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, 2u, 0, 0LL);
  }
  else
  {
    *(_DWORD *)(v5 + 40) += 2;
    *(_DWORD *)(v5 + 24) = v7 - 2;
    *(_DWORD *)(v5 + 16) = v11;
  }
  while ( 1 )
  {
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 48) += v9;
      *(_DWORD *)(a1 + 44) = *v8;
      return 127LL;
    }
    v12 = v10;
    if ( v10 > 2 )
      v12 = 2;
    v13 = (char *)NdisGetDataBuffer((PNET_BUFFER)v5, v12, &v31, 1u, 0);
    v14 = *v13;
    if ( !*v13 )
    {
      v16 = 1;
      goto LABEL_12;
    }
    if ( v10 < 2 || (v15 = (unsigned __int8)v13[1], v10 < (unsigned __int64)(v15 + 2)) )
    {
      v21 = -536854252;
      goto LABEL_56;
    }
    v16 = v15 + 2;
    if ( v14 != 1 )
      break;
LABEL_12:
    v17 = v16 + *(_DWORD *)(v5 + 16);
    if ( v17 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, v16, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v5 + 40) += v16;
      *(_DWORD *)(v5 + 24) -= v16;
      *(_DWORD *)(v5 + 16) = v17;
    }
    v10 -= v16;
  }
  if ( v14 == 5 )
  {
    if ( *(_DWORD *)(a1 + 44) )
    {
      v20 = 286;
      v21 = -536854245;
      goto LABEL_40;
    }
    if ( (_DWORD)v15 != 2 )
    {
      v21 = -536854244;
      goto LABEL_56;
    }
    v19 = *(_BYTE *)(a1 + 185);
    if ( (v19 & 2) != 0 )
    {
      v20 = 286;
      v21 = -536854243;
      goto LABEL_40;
    }
    *(_BYTE *)(a1 + 185) = v19 | 2;
    goto LABEL_12;
  }
  if ( v14 != -62 )
  {
    v23 = (v14 & 0xC0) - 64;
    if ( !v23 )
    {
      v4 = 0;
      v2 = 2;
      v20 = 286;
      v21 = -536854242;
      goto LABEL_40;
    }
    v24 = v23 - 64;
    if ( !v24 )
    {
      v29 = 1;
      v2 = 2;
      v20 = 286;
      v21 = -536854241;
      goto LABEL_40;
    }
    if ( v24 == 64 )
    {
      v2 = 2;
      v20 = 286;
      v21 = -536854241;
      goto LABEL_40;
    }
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 44) )
  {
    v20 = 286;
    v21 = -536854251;
    goto LABEL_40;
  }
  if ( (_DWORD)v15 == 4 )
  {
    if ( (*(_BYTE *)(a1 + 185) & 4) != 0 )
    {
      v20 = 286;
      v21 = -536854249;
      goto LABEL_40;
    }
    if ( *(_WORD *)(*(_QWORD *)(a1 + 280) + 4LL) )
    {
      v20 = 286;
      v21 = -536854248;
      goto LABEL_40;
    }
    v25 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, &v32, (int)v15 - 3, 0) + 2));
    if ( v25 <= 0xFFFF )
    {
      v20 = 286;
      v21 = -536854247;
    }
    else
    {
      *(_BYTE *)(a1 + 185) |= 4u;
      v26 = *(_DWORD *)(v5 + 24);
      v27 = v9 - v10;
      if ( v26 >= v25 - (v9 - v10) )
      {
        *(_DWORD *)(v5 + 24) = v25 - v27;
        *(_DWORD *)(v5 + 88) += v27 + v26 - v25;
        goto LABEL_12;
      }
      v20 = 5;
      v21 = -536854246;
    }
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
    --v10;
    goto LABEL_57;
  }
  v21 = -536854250;
LABEL_56:
  v20 = 5;
LABEL_57:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v10;
LABEL_40:
  v28 = v9 - v10;
  v1 = v29;
  *(_DWORD *)(a1 + 48) += v28;
  v22 = *(_DWORD *)(a1 + 48);
LABEL_24:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, v20, a1, 0LL, 0LL, 0, v21) && v4 )
    IppSendError(1, (__int64)&Ipv6Global, a1, 4u, v2, _byteswap_ulong(v22), v1);
  return v20;
}
