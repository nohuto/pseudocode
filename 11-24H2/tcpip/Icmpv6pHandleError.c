/*
 * XREFs of Icmpv6pHandleError @ 0x14010A7F0
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x14005F74C (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x140060E14 (IppFindNlClient.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     Ipv6pUpdatePathMtu @ 0x140197AC8 (Ipv6pUpdatePathMtu.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Icmpv6pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  struct _NET_BUFFER *v5; // rsi
  union _NET_BUFFER::$::$5465D6B4682E1D735CB2F9A2CF28B01F::$B733A812A1770ECBDA7D899909BEB444 *v6; // r14
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  unsigned int v17; // ecx
  IN_ADDR *DataBuffer; // rbp
  unsigned int v19; // eax
  __int64 v20; // rcx
  IN_ADDR *v21; // rdx
  __int64 result; // rax
  int v23; // edx
  int v24; // r9d
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  volatile signed __int32 *v36; // [rsp+40h] [rbp-128h] BYREF
  __int128 v37; // [rsp+50h] [rbp-118h]
  __int128 v38; // [rsp+60h] [rbp-108h]
  __int128 v39; // [rsp+70h] [rbp-F8h]
  __int128 v40; // [rsp+80h] [rbp-E8h]
  __int128 v41; // [rsp+90h] [rbp-D8h]
  __int128 v42; // [rsp+A0h] [rbp-C8h]
  __int128 v43; // [rsp+B0h] [rbp-B8h]
  __int128 v44; // [rsp+C0h] [rbp-A8h]
  __int128 v45; // [rsp+D0h] [rbp-98h]
  __int128 v46; // [rsp+E0h] [rbp-88h]
  __int128 v47; // [rsp+F0h] [rbp-78h]
  __int64 v48; // [rsp+100h] [rbp-68h]
  _BYTE Storage[32]; // [rsp+110h] [rbp-58h] BYREF
  __int64 v50; // [rsp+130h] [rbp-38h]

  v2 = *(_QWORD *)(a2 + 8);
  v36 = 0LL;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 184) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v50 = 0LL;
  v6 = &v5->24;
  *(_DWORD *)(v2 + 140) = 0;
  v7 = *(_QWORD *)(a2 + 176);
  v8 = *(_OWORD *)(a2 + 16);
  v37 = *(_OWORD *)a2;
  v9 = *(_OWORD *)(a2 + 32);
  v38 = v8;
  v10 = *(_OWORD *)(a2 + 48);
  v39 = v9;
  v11 = *(_OWORD *)(a2 + 64);
  v40 = v10;
  v12 = *(_OWORD *)(a2 + 80);
  v41 = v11;
  v13 = *(_OWORD *)(a2 + 96);
  v42 = v12;
  v14 = *(_OWORD *)(a2 + 128);
  v43 = v13;
  v44 = *(_OWORD *)(a2 + 112);
  v15 = *(_OWORD *)(a2 + 144);
  v45 = v14;
  v16 = *(_OWORD *)(a2 + 160);
  v46 = v15;
  v47 = v16;
  v48 = v7;
  v17 = v5->CurrentMdlOffset + 8;
  if ( v17 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v6->DataLength -= 8;
    v5->CurrentMdlOffset = v17;
  }
  *(_DWORD *)(a2 + 48) += 8;
  if ( v6->DataLength < 0x28 )
  {
    v24 = 6;
LABEL_15:
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = LogIcmpReceiveDrop(
               (int)&Ipv6Global,
               *(_BYTE *)a1,
               *(_BYTE *)(a1 + 1),
               v24,
               -1073741250,
               (_QWORD *)a2,
               0,
               -536854074);
  }
  else
  {
    DataBuffer = (IN_ADDR *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    v19 = v5->CurrentMdlOffset + 40;
    if ( v19 >= *(_DWORD *)(v5->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v5, 0x28u, 0, 0LL);
    }
    else
    {
      v5->DataOffset += 40;
      v6->DataLength -= 40;
      v5->CurrentMdlOffset = v19;
    }
    *(_DWORD *)(a2 + 48) += 40;
    if ( *(_BYTE *)a1 == 2 )
      Ipv6pUpdatePathMtu(*(_QWORD *)(a2 + 216), a1, DataBuffer);
    *(_BYTE *)(a2 + 160) = *(_BYTE *)a1;
    *(_BYTE *)(a2 + 161) = *(_BYTE *)(a1 + 1);
    *(_DWORD *)(a2 + 164) = *(_DWORD *)(a1 + 4);
    *(_QWORD *)(a2 + 8) = v2;
    *(_QWORD *)(a2 + 24) = DataBuffer + 6;
    *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_DWORD **)(*(_QWORD *)(a2 + 216) + 8LL), DataBuffer + 6);
    v20 = *(_QWORD *)(a2 + 216);
    *(_QWORD *)(a2 + 32) = v20;
    *(_DWORD *)(a2 + 44) = DataBuffer[1].S_un.S_un_b.s_b3;
    v21 = *(IN_ADDR **)(a2 + 264);
    *(_QWORD *)(a2 + 168) = v21;
    result = IppGetExternalScopeId(*(_DWORD **)(v20 + 8), v21);
    *(_DWORD *)(a2 + 176) = result;
    do
    {
      v23 = *(_DWORD *)(a2 + 44);
      if ( v23 == 59 )
        break;
      IppFindNlClient((__int64)&Ipv6Global, v23, *(_QWORD *)(a2 + 8), &v36);
      if ( !v36 )
      {
        v24 = 8;
        goto LABEL_15;
      }
      IppDeliverControlToProtocol((__int64)v36, a2);
      result = *(_QWORD *)(a2 + 8);
    }
    while ( result && *(_DWORD *)(result + 140) == 261 );
  }
  v25 = *(_QWORD *)(a2 + 8);
  if ( v25 )
  {
    if ( *(_DWORD *)(v25 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v25 + 8), *(_DWORD *)(a2 + 48) - v40, 0);
      v26 = v38;
      *(_OWORD *)a2 = v37;
      v27 = v39;
      *(_OWORD *)(a2 + 16) = v26;
      v28 = v40;
      *(_OWORD *)(a2 + 32) = v27;
      v29 = v41;
      *(_OWORD *)(a2 + 48) = v28;
      v30 = v42;
      *(_OWORD *)(a2 + 64) = v29;
      v31 = v43;
      *(_OWORD *)(a2 + 80) = v30;
      v32 = v44;
      *(_OWORD *)(a2 + 96) = v31;
      v33 = v45;
      *(_OWORD *)(a2 + 112) = v32;
      v34 = v46;
      *(_OWORD *)(a2 + 128) = v33;
      v35 = v47;
      result = v48;
      *(_OWORD *)(a2 + 144) = v34;
      *(_OWORD *)(a2 + 160) = v35;
      *(_QWORD *)(a2 + 176) = result;
    }
    else
    {
      result = NetioDereferenceNetBufferList(v25, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return result;
}
