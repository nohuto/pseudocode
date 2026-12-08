/*
 * XREFs of NtfsCreateNonresidentWithValue
 * Callers:
 *     NtfsConvertToNonresident
 *     NtfsCreateAttributeWithValue
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pdd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddPreallocatedStructToRollbackList
 *     NtfsAllocateAttribute
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsPinStream
 *     NtfsSetBothCacheSizes
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        char *Src,
        SIZE_T Length,
        int a7,
        _CC_FILE_SIZES *a8,
        char a9,
        char a10,
        __int64 a11)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // r13
  __int16 v18; // si
  unsigned int v19; // r15d
  _CC_FILE_SIZES *v20; // rbx
  _QWORD *v21; // rdi
  unsigned int v22; // r8d
  __int64 v23; // r14
  LARGE_INTEGER *p_FileSize; // rsi
  LARGE_INTEGER FileSize; // rcx
  signed __int64 QuadPart; // r8
  signed __int64 v27; // r9
  char *v28; // rsi
  void *v29; // rcx
  __int64 v30; // r14
  unsigned int v31; // edi
  char v32; // r9
  ULONG LowPart; // edx
  signed __int64 v34; // r8
  LARGE_INTEGER v35; // rcx
  void *v36; // rcx
  unsigned int v37; // edi
  unsigned __int64 v38; // rax
  _FILE_OBJECT *v39; // rdx
  __int64 result; // rax
  PVOID Address; // [rsp+78h] [rbp-70h] BYREF
  int v42[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v43; // [rsp+88h] [rbp-60h]
  _QWORD *v44; // [rsp+90h] [rbp-58h]
  char *v45; // [rsp+98h] [rbp-50h]
  UNICODE_STRING v46; // [rsp+A0h] [rbp-48h] BYREF
  char v49; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v50; // [rsp+108h] [rbp+20h]

  v49 = 0;
  v46 = 0LL;
  v15 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v42 = v15;
  Address = 0LL;
  v44 = 0LL;
  v16 = *(unsigned int *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v15 + 4704) + 140);
  if ( (v16 & 0x80u) != 0LL || (v17 = 0, *(_DWORD *)(a2 + 8) == 4) )
  {
    v17 = 1;
  }
  LOBYTE(v50) = v17;
  a10 |= v17;
  v18 = *(_WORD *)(v15 + 776) & a7;
  if ( a4 )
  {
    v46 = *a4;
  }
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
    v20 = a8;
    v49 = 1;
  }
  else
  {
    v21 = ExAllocateFromLookasideListEx(&NtfsRollbackStructLookasideList);
    v44 = v21;
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v21);
    v20 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, a2, a3, &v46, 0, 0LL, &v49);
    ClearFlagInterlocked((unsigned int *)&v20[8].FileSize, 552);
    if ( !v49 )
    {
      *(_WORD *)v21 = 1830;
      v21[3] = v20;
      *((_DWORD *)v21 + 15) |= 0x40u;
      *((_DWORD *)v21 + 14) |= 0x40u;
      *((_DWORD *)v21 + 1) |= 0xCu;
      v20[21].FileSize.LowPart |= 0x2000000u;
    }
  }
  v22 = a3;
  v23 = a1;
  NtfsAllocateAttribute((_LIST_ENTRY *)a1, v20, v22, a4, v18, 1, a9, v19, (PVOID *)a11);
  NtfsUpdateScbFromAttribute(a1, (__int64)v20, 0LL);
  if ( !v49 && v20[10].ValidDataLength.LowPart != 128 )
  {
    SetFlagInterlocked((unsigned int *)(v20[20].ValidDataLength.QuadPart + 88), 8u);
  }
  p_FileSize = &v20[8].FileSize;
  SetFlagInterlocked((unsigned int *)&v20[8].FileSize, 1u);
  if ( v17 )
  {
    NtfsCreateInternalAttributeStream((_LIST_ENTRY *)a1, v20, 1, 0, (__int64)L"8:", 0LL);
  }
  if ( (p_FileSize->LowPart & 0x20000) != 0 && v20[1].FileSize.QuadPart < v19 )
  {
    FileSize.QuadPart = v19;
    if ( v19 >= v20[19].FileSize.QuadPart )
    {
      FileSize = v20[19].FileSize;
    }
    if ( FileSize.QuadPart > v20[1].ValidDataLength.QuadPart )
    {
      if ( (p_FileSize->LowPart & 0x20000) != 0 )
      {
        QuadPart = v20[19].FileSize.QuadPart;
        if ( QuadPart < FileSize.QuadPart )
        {
LABEL_34:
          v20[19].FileSize = FileSize;
          goto LABEL_35;
        }
        if ( v20[1].ValidDataLength.QuadPart > FileSize.QuadPart )
        {
          if ( *(_QWORD *)(v20[12].AllocationSize.QuadPart + 16) && FileSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v27 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < QuadPart )
            {
              v20[19].FileSize.QuadPart = v27;
            }
            goto LABEL_35;
          }
          goto LABEL_34;
        }
      }
LABEL_35:
      v20[1].ValidDataLength = FileSize;
    }
  }
  v20[1].FileSize.QuadPart = v19;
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
        {
          v31 = v19;
        }
        v50 = v31;
        if ( v29 )
        {
          CcUnpinData(v29);
          *(_QWORD *)v42 = 0LL;
        }
        NtfsPinStream(a1, (__int64)v20, (LARGE_INTEGER)v30, v31, (PVOID *)v42, &Address);
        if ( a8 )
        {
          MmSetAddressRangeModified(Address, v31);
        }
        else
        {
          memmove(Address, v28, v31);
        }
        NtfsWriteLog(
          (_LIST_ENTRY *)a1,
          v20,
          *(void **)v42,
          8,
          (unsigned __int64 *)Address,
          v31,
          0,
          0LL,
          0,
          v30,
          0,
          0,
          v31);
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
      v32 = a10;
      v23 = a1;
    }
    else
    {
      v36 = *(void **)v42;
      v37 = -*(_DWORD *)(*(_QWORD *)v42 + 356LL) & (v19 + *(_DWORD *)(*(_QWORD *)v42 + 356LL) - 1);
      if ( v37 == v19 )
      {
        Address = Src;
      }
      else
      {
        Address = ExAllocatePoolWithTag((POOL_TYPE)528, v37, 'AFtN');
        memmove(Address, v28, v19);
        if ( v37 > v19 )
        {
          memset((char *)Address + v19, 0, v37 - v19);
        }
        v23 = a1;
        v36 = *(void **)v42;
      }
      NtfsWriteBytes(v23, (__int64)v36, (__int64)v20, 0LL, (char *)Address, v37, 0);
      if ( Address != v28 )
      {
        ExFreePoolWithTag(Address, 0);
      }
      v32 = 1;
    }
    LowPart = v20[8].FileSize.LowPart;
    if ( (LowPart & 0x20000) == 0 )
    {
      goto LABEL_70;
    }
    v34 = v20[19].FileSize.QuadPart;
    v35 = v20[1].FileSize;
    if ( v34 < v35.QuadPart )
    {
      goto LABEL_68;
    }
    if ( v20[1].ValidDataLength.QuadPart > v35.QuadPart )
    {
      if ( !*(_QWORD *)(v20[12].AllocationSize.QuadPart + 16) || v35.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_68:
        v38 = v20[1].FileSize.QuadPart;
        goto LABEL_69;
      }
      if ( (__int64)((v35.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v34 )
      {
        v38 = (v20[1].FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_69:
        v20[19].FileSize.QuadPart = v38;
      }
    }
LABEL_70:
    v20[1].ValidDataLength.QuadPart = v20[1].FileSize.QuadPart;
    goto LABEL_72;
  }
  v32 = a10;
LABEL_72:
  NtfsWriteFileSizes(v23, (__int64)v20, 0LL, v32, a9, 0);
  v39 = (_FILE_OBJECT *)v20[11].ValidDataLength.QuadPart;
  if ( v39 )
  {
    NtfsSetBothCacheSizes(v23, v39, v20 + 1, (__int64)v20);
  }
  result = v20[8].FileSize.LowPart;
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = v20[19].ValidDataLength.QuadPart;
    result = v20[1].FileSize.QuadPart;
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
