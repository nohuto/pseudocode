/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList
 * Callers:
 *     TcpTcbReassemblyInsertSegment
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     PplAllocateFromLookasideList
 *     PplpLazyInitializeLookasideList
 *     TcpComputeLogarithm
 *     TcpTcbReassemblyAllocateHeaderData
 *     TcpTcbReassemblyCheckQuota
 *     TcpTcbReassemblyFreeHeaderData
 *     TcpTcbReassemblyReinsertSackBlock
 *     TcpTcbSetReassembly
 *     TcpTcbTotalReassembly
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *Entry,
        char a7)
{
  __int64 v8; // rsi
  char v10; // cl
  SIZE_T v11; // r15
  int v12; // r12d
  _QWORD *v13; // rbp
  unsigned int v14; // r13d
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // rbp
  unsigned int v18; // ecx
  PVOID v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v23; // rdx
  PVOID v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rax
  char *v34; // rcx
  char *v35; // rdi
  unsigned __int8 v36; // al
  _QWORD *HeaderData; // rax
  unsigned int v38; // eax
  __int64 v39; // rdx
  int v40; // [rsp+50h] [rbp-68h]
  __int64 v41; // [rsp+58h] [rbp-60h] BYREF
  __int64 v42; // [rsp+60h] [rbp-58h]
  __int64 v43; // [rsp+68h] [rbp-50h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+70h] [rbp-48h] BYREF
  POOL_EXTENDED_PARAMETER v45; // [rsp+80h] [rbp-38h] BYREF
  unsigned int v47; // [rsp+E0h] [rbp+28h]

  v8 = 0LL;
  v10 = 0;
  v11 = a4;
  v12 = a3;
  v13 = 0LL;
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
      if ( !TcpTcbReassemblyCheckQuota(a1, -1, a3, a4) )
      {
        return 3221225626LL;
      }
      goto LABEL_12;
    }
    v15 = ReassemblySize;
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
    {
      goto LABEL_96;
    }
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    {
      v16 = 6;
      if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
      {
        v16 = 24;
      }
    }
    else
    {
      v16 = 48;
    }
    v17 = *(_QWORD *)(a1 + 936);
    v47 = *(unsigned __int16 *)(v17 + 32);
    if ( v47 > v16 )
    {
      v36 = TcpComputeLogarithm(*(_DWORD *)(a1 + 544));
      v18 = v47;
      if ( (unsigned __int16)v47 > v36 )
      {
        goto LABEL_76;
      }
    }
    else
    {
      if ( *(_DWORD *)(v17 + 28) + 1 <= v16 )
      {
LABEL_12:
        v41 = 0LL;
        ExtendedParameters.Reserved2 = 0LL;
        ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
        v13 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &ExtendedParameters, 1u);
        if ( !v13 )
        {
          return 3221225495LL;
        }
        v19 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, 'BRcT', &ExtendedParameters, 1u);
        v13[2] = v19;
        if ( !v19 )
        {
          goto LABEL_99;
        }
        RtlCopyMdlToBuffer(
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
          (__int64)v19,
          v11,
          (__int64)&v41);
        *v13 = 0LL;
        *((_DWORD *)v13 + 2) = v11;
        **(_QWORD **)(a5 + 40) = v13;
        *(_DWORD *)(a5 + 24) += v11;
        *(_QWORD *)(a5 + 40) = v13;
        *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v11;
        _InterlockedAdd64(&ReassemblySize, v11);
        ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
        goto LABEL_15;
      }
      v18 = *(unsigned __int16 *)(v17 + 32);
    }
    if ( *(_DWORD *)(v17 + 24) < 96 * (*(_DWORD *)(v17 + 28) + 2 * v18) + 224 && (int)v11 < 96 )
    {
      goto LABEL_76;
    }
    goto LABEL_12;
  }
LABEL_16:
  if ( !Entry || v12 + (_DWORD)v11 != Entry[5] )
  {
    if ( v10 )
    {
      v20 = *(_QWORD *)(a1 + 936);
      v21 = *(_QWORD *)(v20 + 16);
      if ( v21 )
      {
        while ( v21 != a5 )
        {
          v8 = v21;
          v21 = *(_QWORD *)(v21 + 8);
          if ( !v21 )
          {
            goto LABEL_22;
          }
        }
        if ( v8 )
        {
          *(_QWORD *)(v8 + 8) = *(_QWORD *)(a5 + 8);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL);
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
        {
          v14 = 24;
        }
      }
      v23 = *(_QWORD *)(a1 + 936);
      v42 = v23;
      v40 = *(unsigned __int16 *)(v23 + 32);
      if ( v40 + 1 <= v14 )
      {
        if ( *(_DWORD *)(v23 + 28) + 1 <= v14 )
        {
LABEL_33:
          if ( !(_DWORD)v11 )
          {
LABEL_37:
            v25 = PplAllocateFromLookasideList((__int64)ReassemblyPool);
            if ( v25 )
            {
              v25[1] = 0LL;
              *((_DWORD *)v25 + 4) = 0;
              *((_DWORD *)v25 + 7) = 0;
              *((_DWORD *)v25 + 5) = v12;
              *((_DWORD *)v25 + 6) = v11;
              v25[4] = v13;
              v25[5] = v13;
              *((_BYTE *)v25 + 16) |= a7;
              *v25 = Entry;
              if ( a5 )
              {
                *(_QWORD *)a5 = v25;
              }
              else
              {
                **(_QWORD **)(a1 + 936) = v25;
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v11;
              _InterlockedAdd64(&ReassemblySize, v11);
              if ( v13 )
              {
                ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
              }
              ++*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
              if ( *((_DWORD *)v25 + 6) )
              {
                v25[1] = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = v25;
              }
              if ( !Entry )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) = v25;
              }
              goto LABEL_24;
            }
            if ( v13 )
            {
              TcpTcbReassemblyFreeHeaderData(v13, 1);
            }
            return 3221225495LL;
          }
          v43 = 0LL;
          v45.Reserved2 = 0LL;
          v45.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
          v13 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &v45, 1u);
          if ( !v13 )
          {
            return 3221225495LL;
          }
          v24 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, 'BRcT', &v45, 1u);
          v13[2] = v24;
          if ( v24 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v24,
              v11,
              (__int64)&v43);
            *v13 = 0LL;
            *((_DWORD *)v13 + 2) = v11;
            goto LABEL_37;
          }
LABEL_99:
          ExFreePoolWithTag(v13, 'HRcT');
          return 3221225495LL;
        }
        goto LABEL_32;
      }
      if ( v40 + 1 <= (unsigned int)(unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 544)) )
      {
        v23 = v42;
LABEL_32:
        if ( *(_DWORD *)(v23 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v23 + 28) + 2 * v40) + 224) || (int)v11 >= 288 )
        {
          goto LABEL_33;
        }
      }
LABEL_76:
      _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
      if ( (unk_1402338A2 & 1) == 0 )
      {
        return 3221225626LL;
      }
LABEL_77:
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REASSEMBLY_LIMIT_VIOLATION,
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
    if ( (unk_1402338A2 & 1) == 0 )
    {
      return 3221225626LL;
    }
    goto LABEL_77;
  }
  if ( v10 )
  {
    v26 = 0LL;
    v27 = *(_QWORD **)(a5 + 40);
    *(_QWORD *)a5 = *(_QWORD *)Entry;
    *v27 = *((_QWORD *)Entry + 4);
    *(_QWORD *)(a5 + 40) = *((_QWORD *)Entry + 5);
    *(_DWORD *)(a5 + 24) += Entry[6];
    *(_BYTE *)(a5 + 16) |= *((_BYTE *)Entry + 16);
    v28 = *(_QWORD *)(a1 + 936);
    v29 = *(_QWORD *)(v28 + 16);
    if ( v29 )
    {
      while ( v29 != a5 )
      {
        v26 = v29;
        v29 = *(_QWORD *)(v29 + 8);
        if ( !v29 )
        {
          goto LABEL_57;
        }
      }
      if ( v26 )
      {
        *(_QWORD *)(v26 + 8) = *(_QWORD *)(a5 + 8);
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = *(_QWORD *)(*(_QWORD *)(v28 + 16) + 8LL);
      }
    }
LABEL_57:
    v30 = *(_QWORD *)(a1 + 936);
    v31 = 0LL;
    v32 = *(_QWORD **)(v30 + 16);
    if ( v32 )
    {
      while ( v32 != (_QWORD *)Entry )
      {
        v31 = v32;
        v32 = (_QWORD *)v32[1];
        if ( !v32 )
        {
          goto LABEL_61;
        }
      }
      if ( v31 )
      {
        v31[1] = *((_QWORD *)Entry + 1);
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = *(_QWORD *)(*(_QWORD *)(v30 + 16) + 8LL);
      }
    }
LABEL_61:
    if ( *(_DWORD *)(a5 + 24) )
    {
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = a5;
    }
    v33 = *(_QWORD *)(a1 + 936);
    if ( *(_DWORD **)(v33 + 8) == Entry )
    {
      *(_QWORD *)(v33 + 8) = a5;
    }
    v34 = (char *)ReassemblyPool;
    *((_QWORD *)Entry + 5) = 0LL;
    *((_QWORD *)Entry + 4) = 0LL;
    v35 = &v34[128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1)];
    if ( !v35[176] )
    {
      PplpLazyInitializeLookasideList((__int64)v34, (__int64)(v35 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v35 + 64), Entry);
    --*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
    goto LABEL_24;
  }
  if ( !TcpTcbReassemblyCheckQuota(a1, 0, a3, v11) )
  {
    return 3221225626LL;
  }
  HeaderData = TcpTcbReassemblyAllocateHeaderData(a2, v11);
  if ( !HeaderData )
  {
    return 3221225495LL;
  }
  *HeaderData = *((_QWORD *)Entry + 4);
  Entry[6] += v11;
  *((_QWORD *)Entry + 4) = HeaderData;
  *((_BYTE *)Entry + 16) |= a7;
  Entry[5] = v12;
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v11;
  _InterlockedAdd64(&ReassemblySize, v11);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
  TcpTcbReassemblyReinsertSackBlock(a1, (__int64)Entry);
LABEL_24:
  TcpTcbSetReassembly(a1, 1);
  if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
  {
    v38 = TcpTcbTotalReassembly(a1);
    v39 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
    if ( *(_DWORD *)(v39 + 32) < v38 )
    {
      *(_DWORD *)(v39 + 32) = v38;
    }
  }
  return 0LL;
}
