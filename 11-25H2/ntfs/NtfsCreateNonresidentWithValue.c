/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x140142A28
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x140027E60 (NtfsAddPreallocatedStructToRollbackList.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x140043B1C (McTemplateU0pdd_EtwWriteTransfer.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x14013B650 (NtfsPinStream.c)
 *     NtfsAllocateAttribute @ 0x14013E21C (NtfsAllocateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     NtfsWriteBytes @ 0x1402146E8 (NtfsWriteBytes.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        SIZE_T Length,
        int a7,
        __int64 a8,
        char a9,
        char a10,
        _QWORD *a11)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // r13
  __int16 v18; // si
  unsigned int v19; // r15d
  __int64 Scb; // rbx
  _QWORD *v21; // rdi
  unsigned int v22; // r8d
  __int64 v23; // r14
  _DWORD *v24; // rsi
  signed __int64 v25; // r9
  signed __int64 v26; // rcx
  signed __int64 v27; // r8
  char *v28; // rsi
  void *v29; // rcx
  __int64 v30; // r14
  ULONG v31; // edi
  int v32; // edx
  signed __int64 v33; // r8
  signed __int64 v34; // rcx
  int v35; // ecx
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  __int64 result; // rax
  int v40[2]; // [rsp+28h] [rbp-C0h]
  PVOID Address; // [rsp+78h] [rbp-70h] BYREF
  int v42[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v43; // [rsp+88h] [rbp-60h]
  _QWORD *v44; // [rsp+90h] [rbp-58h]
  char *v45; // [rsp+98h] [rbp-50h]
  __int128 v46; // [rsp+A0h] [rbp-48h] BYREF
  char v49; // [rsp+100h] [rbp+18h] BYREF
  ULONG v50; // [rsp+108h] [rbp+20h]

  v49 = 0;
  v46 = 0LL;
  v15 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v42 = v15;
  Address = 0LL;
  v44 = 0LL;
  v16 = *(unsigned int *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v15 + 4704) + 140);
  if ( (v16 & 0x80u) != 0LL || (v17 = 0, *(_DWORD *)(a2 + 8) == 4) )
    v17 = 1;
  LOBYTE(v50) = v17;
  a10 |= v17;
  v18 = *(_WORD *)(v15 + 776) & a7;
  if ( a4 )
    v46 = *a4;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v15 + 48) + 184LL)
    && a3 == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    v19 = Length;
    McTemplateU0pdd_EtwWriteTransfer(v16, &attrsup_c3898, a1, Length, v18);
  }
  else
  {
    v19 = Length;
  }
  if ( a8 )
  {
    Scb = a8;
    v49 = 1;
  }
  else
  {
    v21 = ExAllocateFromLookasideListEx(&NtfsRollbackStructLookasideList);
    v44 = v21;
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v21);
    Scb = NtfsCreateScb(a1, a2, a3, (unsigned int)&v46, 0, 0LL, (__int64)&v49);
    ClearFlagInterlocked((unsigned int *)(Scb + 200), 552);
    if ( !v49 )
    {
      *(_WORD *)v21 = 1830;
      v21[3] = Scb;
      *((_DWORD *)v21 + 15) |= 0x40u;
      *((_DWORD *)v21 + 14) |= 0x40u;
      *((_DWORD *)v21 + 1) |= 0xCu;
      *(_DWORD *)(Scb + 512) |= 0x2000000u;
    }
  }
  v22 = a3;
  v23 = a1;
  NtfsAllocateAttribute(a1, Scb, v22, (__int64)a4, v18, 1, a9, v19, a11);
  NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
  if ( !v49 && *(_DWORD *)(Scb + 256) != 128 )
    SetFlagInterlocked((unsigned int *)(*(_QWORD *)(Scb + 496) + 88LL), 8u);
  v24 = (_DWORD *)(Scb + 200);
  SetFlagInterlocked((unsigned int *)(Scb + 200), 1u);
  if ( v17 )
    NtfsCreateInternalAttributeStream(a1, Scb, 1, 0, (__int64)L"8:", 0LL);
  if ( (*v24 & 0x20000) != 0 && *(_QWORD *)(Scb + 32) < (__int64)v19 )
  {
    v26 = v19;
    if ( v19 >= *(__int64 *)(Scb + 464) )
      v26 = *(_QWORD *)(Scb + 464);
    if ( v26 > *(_QWORD *)(Scb + 40) )
    {
      if ( (*v24 & 0x20000) != 0 )
      {
        v27 = *(_QWORD *)(Scb + 464);
        if ( v27 < v26 )
        {
LABEL_34:
          *(_QWORD *)(Scb + 464) = v26;
          goto LABEL_35;
        }
        if ( *(_QWORD *)(Scb + 40) > v26 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(Scb + 288) + 16LL) )
          {
            LODWORD(v25) = -1;
            if ( v26 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v25 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v25 < v27 )
                *(_QWORD *)(Scb + 464) = v25;
              goto LABEL_35;
            }
          }
          goto LABEL_34;
        }
      }
LABEL_35:
      *(_QWORD *)(Scb + 40) = v26;
    }
  }
  *(_QWORD *)(Scb + 32) = v19;
  v28 = Src;
  if ( Src && v19 )
  {
    if ( (_BYTE)v50 )
    {
      v29 = 0LL;
      *(_QWORD *)v42 = 0LL;
      v30 = 0LL;
      v43 = 0LL;
      v45 = Src;
      a7 = 0;
      while ( v19 )
      {
        v31 = 4096;
        if ( v19 < 0x1000 )
          v31 = v19;
        v50 = v31;
        if ( v29 )
        {
          CcUnpinData(v29);
          *(_QWORD *)v42 = 0LL;
        }
        NtfsPinStream(a1, Scb, (LARGE_INTEGER)v30, v31, (PVOID *)v42, &Address);
        if ( a8 )
          MmSetAddressRangeModified(Address, v31);
        else
          memmove(Address, v28, v31);
        NtfsWriteLog(a1, Scb, v42[0], 8, (__int64)Address, v31, 0, 0LL, 0, v30, 0, 0, v31);
        v19 -= v31;
        v28 += v31;
        v45 = v28;
        a7 += v31;
        LODWORD(v43) = a7;
        v29 = *(void **)v42;
        v30 = v43;
      }
      if ( v29 )
      {
        CcUnpinData(v29);
        *(_QWORD *)v42 = 0LL;
      }
      LOBYTE(v25) = a10;
      v23 = a1;
    }
    else
    {
      v35 = v42[0];
      v36 = -*(_DWORD *)(*(_QWORD *)v42 + 356LL) & (v19 + *(_DWORD *)(*(_QWORD *)v42 + 356LL) - 1);
      if ( v36 == v19 )
      {
        Address = Src;
      }
      else
      {
        Address = ExAllocatePoolWithTag((POOL_TYPE)528, v36, 0x4146744Eu);
        memmove(Address, v28, v19);
        if ( v36 > v19 )
          memset((char *)Address + v19, 0, v36 - v19);
        v23 = a1;
        v35 = v42[0];
      }
      NtfsWriteBytes(v23, v35, Scb, 0, Address, v36, 0);
      if ( Address != v28 )
        ExFreePoolWithTag(Address, 0);
      LOBYTE(v25) = 1;
    }
    v32 = *(_DWORD *)(Scb + 200);
    if ( (v32 & 0x20000) == 0 )
      goto LABEL_70;
    v33 = *(_QWORD *)(Scb + 464);
    v34 = *(_QWORD *)(Scb + 32);
    if ( v33 < v34 )
      goto LABEL_68;
    if ( *(_QWORD *)(Scb + 40) > v34 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(Scb + 288) + 16LL) || v34 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_68:
        v37 = *(_QWORD *)(Scb + 32);
        goto LABEL_69;
      }
      if ( (__int64)((v34 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v33 )
      {
        v37 = (*(_QWORD *)(Scb + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_69:
        *(_QWORD *)(Scb + 464) = v37;
      }
    }
LABEL_70:
    *(_QWORD *)(Scb + 40) = *(_QWORD *)(Scb + 32);
    goto LABEL_72;
  }
  LOBYTE(v25) = a10;
LABEL_72:
  LOBYTE(v40[0]) = 0;
  NtfsWriteFileSizes(v23, Scb, 0, v25, a9, *(_QWORD *)v40);
  v38 = *(_QWORD *)(Scb + 280);
  if ( v38 )
    NtfsSetBothCacheSizes(v23, v38, Scb + 24, Scb);
  result = *(unsigned int *)(Scb + 200);
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = *(_QWORD *)(Scb + 472);
    result = *(_QWORD *)(Scb + 32);
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
