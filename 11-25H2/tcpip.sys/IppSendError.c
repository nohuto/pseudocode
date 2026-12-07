/*
 * XREFs of IppSendError
 * Callers:
 *     IppSendErrorForDiscardReason
 *     IppSendErrorList
 *     IppSendErrorListForDiscardReason
 *     Ipv4pProcessOptions
 *     Ipv4pReceiveFragment
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pProcessOptions
 *     Ipv6pReceiveFragment
 *     Ipv6pReceiveHopByHopOptions
 *     Ipv6pReceiveRoutingHeader
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     IppAllocateIcmpError
 *     IppComputeIcmpPayloadSize
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAndSource
 *     IppFindPath
 *     IppGetScopeId
 *     IppIsErrorPacket
 *     IppRateLimitIcmp
 *     IppRateLimitIcmpOnInterface
 *     IppSendControl
 *     LogIcmpSendDrop
 *     memmove
 *     memset
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  char v9; // r15
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rbx
  __int64 v13; // rsi
  ULONG v14; // r12d
  int **v15; // r14
  __int64 v16; // rcx
  _DWORD *v17; // rax
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  int v20; // r9d
  int v21; // r10d
  char v22; // r11
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rax
  unsigned int v26; // eax
  int NextHopAndSource; // eax
  ULONG **v28; // rbx
  ULONG v29; // r9d
  size_t v30; // r15
  int v31; // eax
  __int64 v32; // rbx
  _BYTE *v33; // r14
  char v34; // al
  __int64 v35; // [rsp+60h] [rbp-A0h]
  size_t v36; // [rsp+68h] [rbp-98h] BYREF
  void *v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40[34]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v42; // [rsp+1C0h] [rbp+C0h] BYREF
  char v43; // [rsp+1C8h] [rbp+C8h]

  v43 = a4;
  v9 = a4;
  memset(v40, 0, 0xD8uLL);
  v10 = *(_QWORD *)(a3 + 224);
  v11 = (*(_BYTE *)(a3 + 184) & 1) == 0;
  v12 = 0LL;
  v13 = *(_QWORD *)(a3 + 8);
  v14 = 0;
  v37 = 0LL;
  v15 = *(int ***)(v10 + 8);
  v16 = *(_QWORD *)(v13 + 8);
  BYTE1(v40[26]) = a5;
  HIDWORD(v40[26]) = a6;
  v35 = v16;
  v36 = 0LL;
  v42 = 0;
  LOBYTE(v40[26]) = v9;
  if ( !v11 || (unsigned __int8)IppIsErrorPacket(a2, a3) )
  {
    v20 = 9;
    v21 = -536853964;
    goto LABEL_14;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 256) - 3) <= 1 || (*(_DWORD *)(v13 + 136) & 0x40000000) != 0) )
  {
    v20 = 10;
    v21 = -536853963;
    goto LABEL_14;
  }
  v40[18] = *(_QWORD *)(a3 + 264);
  v17 = *(_DWORD **)(a3 + 216);
  if ( v17 && *v17 == 1634496585 && v17[6] == 1 )
  {
    v12 = *(_QWORD *)(a3 + 216);
  }
  if ( IppRateLimitIcmpOnInterface((__int64)v15) )
  {
    v20 = 11;
    v21 = -536853962;
    goto LABEL_14;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v40[18]) )
  {
    v20 = 13;
    v21 = -536853961;
    goto LABEL_14;
  }
  if ( v12 && v15 != *(int ***)(v12 + 8) )
  {
    v12 = 0LL;
  }
  ScopeId = IppGetScopeId(v15, (IN_ADDR *)v40[18]);
  Path = IppFindPath((__int64)*v15, 0LL, (const void *)v40[18], ScopeId, (__int64)v15, v12);
  v40[4] = Path;
  if ( Path )
  {
    if ( IppRateLimitIcmp(Path) )
    {
      v20 = 12;
      v21 = -536853960;
LABEL_14:
      *(_DWORD *)(v13 + 140) = -1073741285;
      v22 = 27;
      goto LABEL_15;
    }
  }
  else
  {
    v38 = 0LL;
    v39 = 0LL;
    v26 = IppGetScopeId(v15, (IN_ADDR *)v40[18]);
    NextHopAndSource = IppFindNextHopAndSource(*v15, v15, v40[18], v26, v12, &v38, &v39, 0LL, &a6);
    v22 = NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v20 = 13;
      *(_DWORD *)(v13 + 140) = -1073741285;
      v21 = -536853959;
      goto LABEL_15;
    }
    v40[5] = v38;
    v40[14] = v39;
  }
  if ( (*(_BYTE *)(a3 + 185) & 0x40) == 0 )
  {
    NetioRetreatNetBufferList(v13, *(unsigned int *)(a3 + 48), 0LL);
    v14 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
  }
  v28 = (ULONG **)(a3 + 328);
  if ( *(char *)(a3 + 185) >= 0 && *v28 )
  {
    v29 = **v28;
    if ( v29 >= *(_DWORD *)(a2 + 19688) )
    {
      v29 = *(_DWORD *)(a2 + 19688);
    }
  }
  else
  {
    v29 = IppComputeIcmpPayloadSize(a3, (int *)a2, v14, (int *)&v42);
  }
  v30 = v29;
  v31 = IppAllocateIcmpError(v40, &v37, (unsigned int)*(unsigned __int16 *)(a2 + 40) + 24, v29);
  v22 = v31;
  if ( v31 >= 0 )
  {
    if ( *(char *)(a3 + 185) >= 0 )
    {
      if ( *v28 )
      {
        memmove(v37, *v28 + 4, v30);
        v36 = v30;
      }
      else
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v35 + 32), *(unsigned int *)(v35 + 40), (__int64)v37, v30, (__int64)&v36);
      }
    }
    else
    {
      v32 = v42;
      v33 = v37;
      RtlCopyMdlToBuffer(*(_QWORD *)(v35 + 32), *(unsigned int *)(v35 + 40), (__int64)v37, v42, (__int64)&v36);
      NetioAdvanceNetBuffer((_NET_BUFFER *)v35, v14);
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v35 + 32),
        *(unsigned int *)(v35 + 40),
        (__int64)&v33[v32],
        v30 - v32,
        (__int64)&v36);
      NetioRetreatNetBuffer((_NET_BUFFER *)v35, v14, 0);
      v34 = *(_BYTE *)(a3 + 44);
      if ( (int *)a2 == &Ipv4Global )
      {
        v33[9] = v34;
      }
      else
      {
        v33[6] = v34;
      }
    }
    IppSendControl(a1, a2, (__int64)v40);
    goto LABEL_21;
  }
  v9 = v43;
  v20 = 35;
  v21 = -536853958;
LABEL_15:
  if ( (unk_1402338AB & 4) != 0 || byte_14022EB20 )
  {
    v23 = 0LL;
    if ( v15 )
    {
      v24 = **v15;
    }
    else
    {
      LOBYTE(v24) = 0;
    }
    if ( v40[4] )
    {
      v23 = **(_QWORD **)(*(_QWORD *)v40[4] + 16LL);
    }
    else
    {
      v25 = v40[14];
      if ( v40[14] || (v25 = *(_QWORD *)(a3 + 216)) != 0 && *(_DWORD *)v25 == 1634496585 )
      {
        v23 = **(_QWORD **)(v25 + 16);
      }
    }
    LogIcmpSendDrop(a2, v9, a5, v20, v22, v24, v23, *(void **)(a3 + 264), v15, 0LL, 0, v21);
  }
LABEL_21:
  if ( v14 )
  {
    NetioAdvanceNetBufferList(v13, v14);
    *(_DWORD *)(a3 + 48) = v14;
  }
  if ( v40[4] )
  {
    IppDereferencePath(v40[4]);
  }
  if ( v40[5] )
  {
    if ( *(_DWORD *)v40[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v40[5]);
    }
    else if ( *(_DWORD *)v40[5] == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v40[5]);
    }
  }
  if ( v40[14] )
  {
    IppDereferenceLocalAddress(v40[14]);
  }
}
