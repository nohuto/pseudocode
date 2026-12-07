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
  int v11; // r12d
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
  int v25; // r8d
  LARGE_INTEGER FileSize; // rcx
  signed __int64 QuadPart; // r8
  signed __int64 v28; // r9
  char *v29; // rsi
  void *v30; // rcx
  __int64 v31; // r14
  unsigned int v32; // edi
  char v33; // r9
  ULONG LowPart; // edx
  signed __int64 v35; // r8
  LARGE_INTEGER v36; // rcx
  int v37; // ecx
  unsigned int v38; // edi
  unsigned __int64 v39; // rax
  _FILE_OBJECT *v40; // rdx
  __int64 result; // rax
  PVOID Address; // [rsp+78h] [rbp-70h] BYREF
  int v43[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v44; // [rsp+88h] [rbp-60h]
  _QWORD *v45; // [rsp+90h] [rbp-58h]
  char *v46; // [rsp+98h] [rbp-50h]
  UNICODE_STRING v47; // [rsp+A0h] [rbp-48h] BYREF
  char v50; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v51; // [rsp+108h] [rbp+20h]

  v11 = (int)a4;
  v50 = 0;
  v47 = 0LL;
  v15 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v43 = v15;
  Address = 0LL;
  v45 = 0LL;
  v16 = *(unsigned int *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v15 + 4704) + 140);
  if ( (v16 & 0x80u) != 0LL || (v17 = 0, *(_DWORD *)(a2 + 8) == 4) )
  {
    v17 = 1;
  }
  LOBYTE(v51) = v17;
  a10 |= v17;
  v18 = *(_WORD *)(v15 + 776) & a7;
  if ( a4 )
  {
    v47 = *a4;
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
    v50 = 1;
  }
  else
  {
    v21 = ExAllocateFromLookasideListEx(&NtfsRollbackStructLookasideList);
    v45 = v21;
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v21);
    v20 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, a2, a3, &v47, 0, 0LL, &v50);
    ClearFlagInterlocked((unsigned int *)&v20[8].FileSize, 552);
    if ( !v50 )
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
  NtfsAllocateAttribute(a1, (_DWORD)v20, v22, v11, v18, 1, a9, v19, a11);
  NtfsUpdateScbFromAttribute(a1, (__int64)v20, 0LL);
  if ( !v50 && v20[10].ValidDataLength.LowPart != 128 )
  {
    SetFlagInterlocked((unsigned int *)(v20[20].ValidDataLength.QuadPart + 88), 8u);
  }
  p_FileSize = &v20[8].FileSize;
  SetFlagInterlocked((unsigned int *)&v20[8].FileSize, 1u);
  if ( v17 )
  {
    LOBYTE(v25) = 1;
    NtfsCreateInternalAttributeStream(a1, (_DWORD)v20, v25, 0, (__int64)L"8:", 0LL);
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
            v28 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < QuadPart )
            {
              v20[19].FileSize.QuadPart = v28;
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
  v29 = Src;
  if ( Src && v19 )
  {
    if ( (_BYTE)v51 )
    {
      v30 = 0LL;
      *(_QWORD *)v43 = 0LL;
      v31 = 0LL;
      v44 = 0LL;
      v46 = Src;
      a7 = 0;
      while ( v19 )
      {
        v32 = 4096;
        if ( v19 < 0x1000 )
        {
          v32 = v19;
        }
        v51 = v32;
        if ( v30 )
        {
          CcUnpinData(v30);
          *(_QWORD *)v43 = 0LL;
        }
        NtfsPinStream(a1, (__int64)v20, (LARGE_INTEGER)v31, v32, (PVOID *)v43, &Address);
        if ( a8 )
        {
          MmSetAddressRangeModified(Address, v32);
        }
        else
        {
          memmove(Address, v29, v32);
        }
        NtfsWriteLog(a1, (_DWORD)v20, v43[0], 8, (__int64)Address, v32, 0, 0LL, 0, v31, 0, 0, v32);
        v19 -= v32;
        v29 += v32;
        v46 = v29;
        a7 += v32;
        LODWORD(v44) = a7;
        v30 = *(void **)v43;
        v31 = v44;
      }
      if ( v30 )
      {
        CcUnpinData(v30);
        *(_QWORD *)v43 = 0LL;
      }
      v33 = a10;
      v23 = a1;
    }
    else
    {
      v37 = v43[0];
      v38 = -*(_DWORD *)(*(_QWORD *)v43 + 356LL) & (v19 + *(_DWORD *)(*(_QWORD *)v43 + 356LL) - 1);
      if ( v38 == v19 )
      {
        Address = Src;
      }
      else
      {
        Address = ExAllocatePoolWithTag((POOL_TYPE)528, v38, 'AFtN');
        memmove(Address, v29, v19);
        if ( v38 > v19 )
        {
          memset((char *)Address + v19, 0, v38 - v19);
        }
        v23 = a1;
        v37 = v43[0];
      }
      NtfsWriteBytes(v23, v37, (int)v20, 0, Address, v38, 0);
      if ( Address != v29 )
      {
        ExFreePoolWithTag(Address, 0);
      }
      v33 = 1;
    }
    LowPart = v20[8].FileSize.LowPart;
    if ( (LowPart & 0x20000) == 0 )
    {
      goto LABEL_70;
    }
    v35 = v20[19].FileSize.QuadPart;
    v36 = v20[1].FileSize;
    if ( v35 < v36.QuadPart )
    {
      goto LABEL_68;
    }
    if ( v20[1].ValidDataLength.QuadPart > v36.QuadPart )
    {
      if ( !*(_QWORD *)(v20[12].AllocationSize.QuadPart + 16) || v36.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_68:
        v39 = v20[1].FileSize.QuadPart;
        goto LABEL_69;
      }
      if ( (__int64)((v36.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v35 )
      {
        v39 = (v20[1].FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_69:
        v20[19].FileSize.QuadPart = v39;
      }
    }
LABEL_70:
    v20[1].ValidDataLength.QuadPart = v20[1].FileSize.QuadPart;
    goto LABEL_72;
  }
  v33 = a10;
LABEL_72:
  NtfsWriteFileSizes(v23, (__int64)v20, 0LL, v33, a9, 0);
  v40 = (_FILE_OBJECT *)v20[11].ValidDataLength.QuadPart;
  if ( v40 )
  {
    NtfsSetBothCacheSizes(v23, v40, v20 + 1, (__int64)v20);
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
