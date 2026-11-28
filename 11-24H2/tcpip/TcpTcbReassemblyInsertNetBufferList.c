/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1400A4580
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1400A41A0 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     TcpTcbSetReassembly @ 0x1400A4D90 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1400A5130 (TcpTcbReassemblyCheckQuota.c)
 *     TcpComputeLogarithm @ 0x1400A5270 (TcpComputeLogarithm.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1400A52E0 (TcpTcbReassemblyAllocateHeaderData.c)
 *     TcpTcbReassemblyReinsertSackBlock @ 0x1400A53D0 (TcpTcbReassemblyReinsertSackBlock.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1400F6E90 (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpTcbTotalReassembly @ 0x14014C08C (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *Entry,
        char a7)
{
  __int64 v8; // rsi
  char v10; // cl
  unsigned __int64 v11; // r15
  int v12; // r12d
  __int64 Pool3; // rbp
  unsigned int v14; // r13d
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rbp
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rax
  char *v35; // rcx
  char *v36; // rdi
  unsigned __int8 v37; // al
  _QWORD *HeaderData; // rax
  unsigned int v39; // eax
  __int64 v40; // rdx
  int v41; // [rsp+50h] [rbp-68h]
  __int64 v42; // [rsp+58h] [rbp-60h] BYREF
  __int64 v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v45[2]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v46[2]; // [rsp+80h] [rbp-38h] BYREF
  _QWORD *v47; // [rsp+C8h] [rbp+10h]
  unsigned int v48; // [rsp+E0h] [rbp+28h]

  v47 = a2;
  v8 = 0LL;
  v10 = 0;
  v11 = a4;
  v12 = a3;
  Pool3 = 0LL;
  v14 = 48;
  if ( a5 && *(_DWORD *)(a5 + 20) + *(_DWORD *)(a5 + 24) == (_DWORD)a3 )
  {
    if ( !a4 )
    {
LABEL_15:
      v10 = 1;
      *(_BYTE *)(a5 + 16) |= a7;
      goto LABEL_16;
    }
    if ( Entry && (_DWORD)a3 + a4 == Entry[5] )
    {
      if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0xFFFFFFFFLL, a3, a4) )
        return 3221225626LL;
      goto LABEL_12;
    }
    v15 = ReassemblySize;
    v16 = ReassemblyLimit;
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
      goto LABEL_96;
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    {
      v16 = (unsigned __int64)ReassemblyLimit >> 4;
      v17 = 6;
      if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
        v17 = 24;
    }
    else
    {
      v17 = 48;
    }
    v18 = *(_QWORD *)(a1 + 936);
    v48 = *(unsigned __int16 *)(v18 + 32);
    if ( v48 > v17 )
    {
      v37 = TcpComputeLogarithm(*(unsigned int *)(a1 + 544), v16);
      v19 = v48;
      if ( (unsigned __int16)v48 > v37 )
        goto LABEL_76;
    }
    else
    {
      if ( *(_DWORD *)(v18 + 28) + 1 <= v17 )
      {
LABEL_12:
        v42 = 0LL;
        v45[1] = 0LL;
        v45[0] = 1LL;
        Pool3 = ExAllocatePool3(64LL, 24LL, 1213358932LL, v45, 1);
        if ( !Pool3 )
          return 3221225495LL;
        v20 = ExAllocatePool3(66LL, v11, 1112695636LL, v45, 1);
        *(_QWORD *)(Pool3 + 16) = v20;
        if ( !v20 )
          goto LABEL_99;
        RtlCopyMdlToBuffer(*(_QWORD *)(v47[1] + 8LL), *(unsigned int *)(v47[1] + 16LL), v20, v11, &v42);
        *(_QWORD *)Pool3 = 0LL;
        *(_DWORD *)(Pool3 + 8) = v11;
        **(_QWORD **)(a5 + 40) = Pool3;
        *(_DWORD *)(a5 + 24) += v11;
        *(_QWORD *)(a5 + 40) = Pool3;
        *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v11;
        _InterlockedAdd64(&ReassemblySize, v11);
        ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
        goto LABEL_15;
      }
      v19 = *(unsigned __int16 *)(v18 + 32);
    }
    if ( *(_DWORD *)(v18 + 24) < 96 * (*(_DWORD *)(v18 + 28) + 2 * v19) + 224 && (int)v11 < 96 )
      goto LABEL_76;
    goto LABEL_12;
  }
LABEL_16:
  if ( !Entry || v12 + (_DWORD)v11 != Entry[5] )
  {
    if ( v10 )
    {
      v21 = *(_QWORD *)(a1 + 936);
      v22 = *(_QWORD *)(v21 + 16);
      if ( v22 )
      {
        while ( v22 != a5 )
        {
          v8 = v22;
          v22 = *(_QWORD *)(v22 + 8);
          if ( !v22 )
            goto LABEL_22;
        }
        if ( v8 )
        {
          *(_QWORD *)(v8 + 8) = *(_QWORD *)(a5 + 8);
        }
        else
        {
          a2 = *(_QWORD **)(a1 + 936);
          a2[2] = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL);
        }
      }
LABEL_22:
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = a5;
      }
      goto LABEL_24;
    }
    v15 = ReassemblySize;
    if ( ReassemblySize + v11 <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      {
        v14 = 6;
        if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
          v14 = 24;
      }
      v24 = *(_QWORD *)(a1 + 936);
      v43 = v24;
      v41 = *(unsigned __int16 *)(v24 + 32);
      if ( v41 + 1 <= v14 )
      {
        if ( *(_DWORD *)(v24 + 28) + 1 <= v14 )
        {
LABEL_33:
          if ( !(_DWORD)v11 )
          {
LABEL_37:
            v26 = PplAllocateFromLookasideList((__int64)ReassemblyPool);
            a2 = v26;
            if ( v26 )
            {
              v26[1] = 0LL;
              *((_DWORD *)v26 + 4) = 0;
              *((_DWORD *)v26 + 7) = 0;
              *((_DWORD *)v26 + 5) = v12;
              *((_DWORD *)v26 + 6) = v11;
              v26[4] = Pool3;
              v26[5] = Pool3;
              *((_BYTE *)v26 + 16) |= a7;
              *v26 = Entry;
              if ( a5 )
                *(_QWORD *)a5 = v26;
              else
                **(_QWORD **)(a1 + 936) = v26;
              *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v11;
              _InterlockedAdd64(&ReassemblySize, v11);
              if ( Pool3 )
                ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
              ++*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
              if ( *((_DWORD *)v26 + 6) )
              {
                v26[1] = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = v26;
              }
              if ( !Entry )
                *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) = v26;
              goto LABEL_24;
            }
            if ( Pool3 )
              TcpTcbReassemblyFreeHeaderData((PVOID)Pool3);
            return 3221225495LL;
          }
          v44 = 0LL;
          v46[1] = 0LL;
          v46[0] = 1LL;
          Pool3 = ExAllocatePool3(64LL, 24LL, 1213358932LL, v46, 1);
          if ( !Pool3 )
            return 3221225495LL;
          v25 = ExAllocatePool3(66LL, v11, 1112695636LL, v46, 1);
          *(_QWORD *)(Pool3 + 16) = v25;
          if ( v25 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v47[1] + 8LL), *(unsigned int *)(v47[1] + 16LL), v25, v11, &v44);
            *(_QWORD *)Pool3 = 0LL;
            *(_DWORD *)(Pool3 + 8) = v11;
            goto LABEL_37;
          }
LABEL_99:
          ExFreePoolWithTag((PVOID)Pool3, 0x48526354u);
          return 3221225495LL;
        }
        goto LABEL_32;
      }
      if ( v41 + 1 <= (unsigned int)(unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 544), v24) )
      {
        v24 = v43;
LABEL_32:
        if ( *(_DWORD *)(v24 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v24 + 28) + 2 * v41) + 224) || (int)v11 >= 288 )
          goto LABEL_33;
      }
LABEL_76:
      _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
      if ( (byte_1402339C2 & 1) == 0 )
        return 3221225626LL;
LABEL_77:
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_REASSEMBLY_LIMIT_VIOLATION,
        v15,
        0,
        SBYTE4(SecurityRod),
        0,
        0,
        0,
        0);
      return 3221225626LL;
    }
LABEL_96:
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( (byte_1402339C2 & 1) == 0 )
      return 3221225626LL;
    goto LABEL_77;
  }
  if ( v10 )
  {
    v27 = 0LL;
    v28 = *(_QWORD **)(a5 + 40);
    *(_QWORD *)a5 = *(_QWORD *)Entry;
    *v28 = *((_QWORD *)Entry + 4);
    *(_QWORD *)(a5 + 40) = *((_QWORD *)Entry + 5);
    *(_DWORD *)(a5 + 24) += Entry[6];
    *(_BYTE *)(a5 + 16) |= *((_BYTE *)Entry + 16);
    v29 = *(_QWORD *)(a1 + 936);
    v30 = *(_QWORD *)(v29 + 16);
    if ( v30 )
    {
      while ( v30 != a5 )
      {
        v27 = v30;
        v30 = *(_QWORD *)(v30 + 8);
        if ( !v30 )
          goto LABEL_57;
      }
      if ( v27 )
        *(_QWORD *)(v27 + 8) = *(_QWORD *)(a5 + 8);
      else
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = *(_QWORD *)(*(_QWORD *)(v29 + 16) + 8LL);
    }
LABEL_57:
    v31 = *(_QWORD *)(a1 + 936);
    v32 = 0LL;
    v33 = *(_QWORD **)(v31 + 16);
    if ( v33 )
    {
      while ( v33 != (_QWORD *)Entry )
      {
        v32 = v33;
        v33 = (_QWORD *)v33[1];
        if ( !v33 )
          goto LABEL_61;
      }
      if ( v32 )
        v32[1] = *((_QWORD *)Entry + 1);
      else
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = *(_QWORD *)(*(_QWORD *)(v31 + 16) + 8LL);
    }
LABEL_61:
    if ( *(_DWORD *)(a5 + 24) )
    {
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = a5;
    }
    v34 = *(_QWORD *)(a1 + 936);
    if ( *(_DWORD **)(v34 + 8) == Entry )
      *(_QWORD *)(v34 + 8) = a5;
    v35 = (char *)ReassemblyPool;
    *((_QWORD *)Entry + 5) = 0LL;
    *((_QWORD *)Entry + 4) = 0LL;
    v36 = &v35[128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1)];
    if ( !v36[176] )
      PplpLazyInitializeLookasideList((__int64)v35, (__int64)(v36 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v36 + 64), Entry);
    --*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
    goto LABEL_24;
  }
  if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v11) )
    return 3221225626LL;
  HeaderData = (_QWORD *)TcpTcbReassemblyAllocateHeaderData(v47, (unsigned int)v11);
  if ( !HeaderData )
    return 3221225495LL;
  *HeaderData = *((_QWORD *)Entry + 4);
  Entry[6] += v11;
  *((_QWORD *)Entry + 4) = HeaderData;
  *((_BYTE *)Entry + 16) |= a7;
  Entry[5] = v12;
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v11;
  _InterlockedAdd64(&ReassemblySize, v11);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
  TcpTcbReassemblyReinsertSackBlock(a1, Entry);
LABEL_24:
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
  {
    v39 = TcpTcbTotalReassembly(a1);
    v40 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
    if ( *(_DWORD *)(v40 + 32) < v39 )
      *(_DWORD *)(v40 + 32) = v39;
  }
  return 0LL;
}
