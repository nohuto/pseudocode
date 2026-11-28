/*
 * XREFs of IppSendError @ 0x1400EDA34
 * Callers:
 *     IppSendErrorForDiscardReason @ 0x1400ED2D4 (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1400ED770 (IppSendErrorList.c)
 *     IppSendErrorListForDiscardReason @ 0x1400ED800 (IppSendErrorListForDiscardReason.c)
 *     Ipv6pProcessOptions @ 0x1400F50C0 (Ipv6pProcessOptions.c)
 *     Ipv4pReceiveFragment @ 0x1400FB498 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140107328 (Ipv6pReceiveFragment.c)
 *     Ipv6pValidateNetBuffer @ 0x140124A50 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x14013BAC0 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv4pProcessOptions @ 0x14013E964 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1401982E0 (Ipv6pReceiveRoutingHeader.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     IppRateLimitIcmp @ 0x140021EF0 (IppRateLimitIcmp.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppSendControl @ 0x140047614 (IppSendControl.c)
 *     IppIsErrorPacket @ 0x14004EB90 (IppIsErrorPacket.c)
 *     IppFindNextHopAndSource @ 0x140051D10 (IppFindNextHopAndSource.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     IppRateLimitIcmpOnInterface @ 0x1400EDDA0 (IppRateLimitIcmpOnInterface.c)
 *     IppComputeIcmpPayloadSize @ 0x140105D04 (IppComputeIcmpPayloadSize.c)
 *     IppAllocateIcmpError @ 0x1401063B8 (IppAllocateIcmpError.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5, int a6, char a7)
{
  unsigned __int8 v9; // r15
  __int64 v10; // rax
  bool v11; // zf
  _LIST_ENTRY *v12; // rbx
  __int64 v13; // rsi
  ULONG v14; // r12d
  int **v15; // r14
  struct _NET_BUFFER *v16; // rcx
  _DWORD *v17; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  int v20; // r9d
  int v21; // r10d
  int NextHopAndSource; // r11d
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rax
  unsigned int v26; // eax
  unsigned int **v27; // rbx
  unsigned int v28; // r9d
  size_t v29; // r15
  __int64 v30; // rbx
  _BYTE *v31; // r14
  char v32; // al
  struct _NET_BUFFER *v33; // [rsp+60h] [rbp-A0h]
  size_t v34; // [rsp+68h] [rbp-98h] BYREF
  void *v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38[34]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v40; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int8 v41; // [rsp+1C8h] [rbp+C8h]

  v41 = a4;
  v9 = a4;
  memset(v38, 0, 0xD8uLL);
  v10 = *(_QWORD *)(a3 + 224);
  v11 = (*(_BYTE *)(a3 + 184) & 1) == 0;
  v12 = 0LL;
  v13 = *(_QWORD *)(a3 + 8);
  v14 = 0;
  v35 = 0LL;
  v15 = *(int ***)(v10 + 8);
  v16 = *(struct _NET_BUFFER **)(v13 + 8);
  BYTE1(v38[26]) = a5;
  HIDWORD(v38[26]) = a6;
  v33 = v16;
  v34 = 0LL;
  v40 = 0;
  LOBYTE(v38[26]) = v9;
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
  v38[18] = *(_QWORD *)(a3 + 264);
  v17 = *(_DWORD **)(a3 + 216);
  if ( v17 && *v17 == 1634496585 && v17[6] == 1 )
    v12 = *(_LIST_ENTRY **)(a3 + 216);
  if ( (unsigned __int8)IppRateLimitIcmpOnInterface(v15) )
  {
    v20 = 11;
    v21 = -536853962;
    goto LABEL_14;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v38[18]) )
  {
    v20 = 13;
    v21 = -536853961;
    goto LABEL_14;
  }
  if ( v12 && v15 != (int **)v12->Blink )
    v12 = 0LL;
  ScopeId = IppGetScopeId(v15, (IN_ADDR *)v38[18]);
  Path = IppFindPath((__int64)*v15, 0LL, (const void *)v38[18], ScopeId, (_LIST_ENTRY *)v15, v12);
  v38[4] = (__int64)Path;
  if ( Path )
  {
    if ( IppRateLimitIcmp((__int64)Path) )
    {
      v20 = 12;
      v21 = -536853960;
LABEL_14:
      *(_DWORD *)(v13 + 140) = -1073741285;
      NextHopAndSource = -1073741285;
      goto LABEL_15;
    }
  }
  else
  {
    v36 = 0LL;
    v37 = 0LL;
    v26 = IppGetScopeId(v15, (IN_ADDR *)v38[18]);
    NextHopAndSource = IppFindNextHopAndSource(
                         (__int64)*v15,
                         (__int64)v15,
                         (void *)v38[18],
                         v26,
                         (__int64)v12,
                         &v36,
                         &v37,
                         0LL,
                         &a6);
    if ( NextHopAndSource < 0 )
    {
      v20 = 13;
      *(_DWORD *)(v13 + 140) = -1073741285;
      v21 = -536853959;
      goto LABEL_15;
    }
    v38[5] = v36;
    v38[14] = v37;
  }
  if ( (*(_BYTE *)(a3 + 185) & 0x40) == 0 )
  {
    NetioRetreatNetBufferList(v13, *(unsigned int *)(a3 + 48), 0LL);
    v14 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
  }
  v27 = (unsigned int **)(a3 + 328);
  if ( *(char *)(a3 + 185) >= 0 && *v27 )
  {
    v28 = **v27;
    if ( v28 >= *(_DWORD *)(a2 + 19688) )
      v28 = *(_DWORD *)(a2 + 19688);
  }
  else
  {
    v28 = IppComputeIcmpPayloadSize(a3, a2, v14, &v40);
  }
  v29 = v28;
  NextHopAndSource = IppAllocateIcmpError(v38, &v35, (unsigned int)*(unsigned __int16 *)(a2 + 40) + 24);
  if ( NextHopAndSource >= 0 )
  {
    if ( *(char *)(a3 + 185) >= 0 )
    {
      if ( *v27 )
      {
        memmove(v35, *v27 + 4, v29);
        v34 = v29;
      }
      else
      {
        RtlCopyMdlToBuffer(v33->MdlChain, v33->DataOffset, v35, v29, &v34);
      }
    }
    else
    {
      v30 = v40;
      v31 = v35;
      RtlCopyMdlToBuffer(v33->MdlChain, v33->DataOffset, v35, v40, &v34);
      NetioAdvanceNetBuffer(v33, v14);
      RtlCopyMdlToBuffer(v33->MdlChain, v33->DataOffset, &v31[v30], v29 - v30, &v34);
      NetioRetreatNetBuffer(v33, v14, 0);
      v32 = *(_BYTE *)(a3 + 44);
      if ( (int *)a2 == &Ipv4Global )
        v31[9] = v32;
      else
        v31[6] = v32;
    }
    IppSendControl(a1, a2, (__int64)v38);
    goto LABEL_21;
  }
  v9 = v41;
  v20 = 35;
  v21 = -536853958;
LABEL_15:
  if ( (byte_1402339CB & 4) != 0 || byte_14022EC10 )
  {
    v23 = 0LL;
    if ( v15 )
      v24 = **v15;
    else
      v24 = 0;
    if ( v38[4] )
    {
      v23 = **(_QWORD **)(*(_QWORD *)v38[4] + 16LL);
    }
    else
    {
      v25 = v38[14];
      if ( v38[14] || (v25 = *(_QWORD *)(a3 + 216)) != 0 && *(_DWORD *)v25 == 1634496585 )
        v23 = **(_QWORD **)(v25 + 16);
    }
    LogIcmpSendDrop(a2, v9, a5, v20, NextHopAndSource, v24, v23, *(void **)(a3 + 264), (__int64)v15, 0, 0, v21);
  }
LABEL_21:
  if ( v14 )
  {
    NetioAdvanceNetBufferList(v13, v14);
    *(_DWORD *)(a3 + 48) = v14;
  }
  if ( v38[4] )
    IppDereferencePath(v38[4]);
  if ( v38[5] )
  {
    if ( *(_DWORD *)v38[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v38[5]);
    }
    else if ( *(_DWORD *)v38[5] == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v38[5]);
    }
  }
  if ( v38[14] )
    IppDereferenceLocalAddress(v38[14]);
}
