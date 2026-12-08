/*
 * XREFs of NtfsFreeBitmapRun
 * Callers:
 *     NtfsDeallocateClusters
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppdd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, _QWORD *a2, LARGE_INTEGER a3, __int64 a4, char a5)
{
  __int64 *v5; // rbx
  LARGE_INTEGER v6; // rsi
  PVOID v9; // rcx
  _QWORD *v10; // r8
  _QWORD *i; // rax
  signed __int64 v12; // rdi
  __int64 v13; // r14
  ULONG v14; // r14d
  ULONG v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // r10
  __int64 v20; // rdx
  __int64 **v21; // r11
  __int64 v22; // rdx
  bool v23; // r15
  __int64 QuadPart; // r14
  __int64 v25; // r10
  __int64 **v26; // rdi
  __int64 *v27; // rdx
  LARGE_INTEGER v28; // r10
  __int64 v29; // rcx
  ULONG LowPart; // r15d
  __int64 v31; // r14
  signed __int64 v32; // rcx
  signed __int64 v33; // rdx
  signed __int64 v34; // rax
  signed __int64 v35; // r8
  signed __int64 v36; // rcx
  signed __int64 v37; // rax
  signed __int64 v38; // rax
  PVOID *Bcb; // [rsp+20h] [rbp-118h]
  PVOID *Buffer; // [rsp+28h] [rbp-110h]
  PVOID v41; // [rsp+78h] [rbp-C0h] BYREF
  LARGE_INTEGER v42; // [rsp+80h] [rbp-B8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 v44; // [rsp+90h] [rbp-A8h] BYREF
  PVOID v45; // [rsp+98h] [rbp-A0h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-98h] BYREF
  __int64 *v47; // [rsp+B0h] [rbp-88h]
  LARGE_INTEGER v48; // [rsp+B8h] [rbp-80h]
  __int64 v49; // [rsp+C0h] [rbp-78h]
  __int64 v50; // [rsp+C8h] [rbp-70h]
  _QWORD *v51; // [rsp+D0h] [rbp-68h]
  _QWORD *v52; // [rsp+D8h] [rbp-60h]
  __int64 v53; // [rsp+E0h] [rbp-58h]
  __int128 v54; // [rsp+E8h] [rbp-50h] BYREF

  v5 = (__int64 *)a4;
  v6 = a3;
  v48 = a3;
  BitMapHeader = 0LL;
  v44 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c7158, a1, a2, a3.QuadPart, *(_QWORD *)a4);
  }
  v9 = 0LL;
  v41 = 0LL;
  a2[188] += *v5;
  v10 = a2 + 64;
  for ( i = (_QWORD *)a2[64]; ; i = (_QWORD *)*i )
  {
    v51 = i;
    if ( i == v10 )
    {
      break;
    }
    a4 = (__int64)(i - 1);
    v52 = i - 1;
    v21 = 0LL;
    v47 = 0LL;
    do
    {
      v22 = *v5;
      v42.QuadPart = *v5 + v6.QuadPart - 1;
      v23 = 0;
      v53 = 0LL;
      QuadPart = -1LL;
      v49 = -1LL;
      v25 = 0LL;
      v50 = 0LL;
      if ( a4 && *(_QWORD *)(a4 + 32) && v22 )
      {
        v26 = (__int64 **)(a4 + 72);
        if ( v21 )
        {
          v27 = *v21;
        }
        else
        {
          v27 = *v26;
        }
        while ( v27 != (__int64 *)v26 )
        {
          if ( v27[4] )
          {
            v45 = (PVOID)v27[2];
            a4 = (__int64)(i - 1);
            if ( v42.QuadPart >= (__int64)v45 )
            {
              FileOffset.QuadPart = v27[3];
              v10 = a2 + 64;
              if ( v6.QuadPart <= FileOffset.QuadPart )
              {
                if ( (__int64 **)*v27 != v26 )
                {
                  v23 = v42.QuadPart > FileOffset.QuadPart;
                }
                QuadPart = v6.QuadPart;
                if ( v6.QuadPart < (__int64)v45 )
                {
                  QuadPart = (__int64)v45;
                }
                v28 = v42;
                if ( v42.QuadPart > FileOffset.QuadPart )
                {
                  v28 = FileOffset;
                }
                v49 = QuadPart;
                v25 = v28.QuadPart - QuadPart + 1;
                v50 = v25;
                v47 = v27;
                v21 = (__int64 **)v27;
                break;
              }
            }
          }
          v27 = (__int64 *)*v27;
        }
      }
      if ( QuadPart == -1 )
      {
        break;
      }
      if ( v25 > *(_QWORD *)(a4 + 136) )
      {
        *(_QWORD *)(a4 + 136) = v25;
        v9 = v41;
      }
    }
    while ( v23 );
  }
  if ( (a5 & 2) != 0 )
  {
    v54 = (unsigned __int64)v6.QuadPart;
    *((_QWORD *)&v54 + 1) = *v5;
    NtfsWriteLog(
      (_LIST_ENTRY *)a1,
      (_CC_FILE_SIZES *)a2[9],
      v9,
      10,
      (unsigned __int64 *)&v54,
      16,
      0,
      0LL,
      0,
      0LL,
      0,
      0,
      0);
    v9 = v41;
  }
  while ( *v5 > 0 )
  {
    v45 = 0LL;
    v12 = v6.QuadPart & 0xFFFFFFFFFFFF8000uLL;
    v13 = a2[37];
    if ( (__int64)(v13 - (v6.QuadPart & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
    {
      v14 = v13 - v12;
    }
    else
    {
      v14 = 0x8000;
    }
    v15 = (v14 + 7) >> 3;
    v16 = v12 >> 3;
    FileOffset.QuadPart = v12 >> 3;
    v17 = a2[9];
    if ( v12 >> 3 < 0
      || (v18 = *(_QWORD *)(v17 + 24), v16 > v18)
      || (v19 = *(_QWORD *)(v17 + 192), v20 = *(_QWORD *)(v19 + 7776), v16 > v20)
      || (a4 = v15, v15 > v18 - v16)
      || v15 > v20 - v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x64000505E9LL,
        a4,
        (_DWORD *)(*(_QWORD *)(v17 + 184) + 8LL),
        *(_QWORD *)(v17 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505E9u);
      }
      NtfsRaiseStatusInternal(
        (_LIST_ENTRY *)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v17 + 184) + 8LL),
        *(_LIST_ENTRY **)(v17 + 184),
        329193LL);
    }
    if ( (*(_DWORD *)(v17 + 512) & 1) != 0 )
    {
      FileOffset.QuadPart = v16 - *(_QWORD *)(v19 + 1952);
    }
    if ( !CcPinRead(*(PFILE_OBJECT *)(v17 + 280), &FileOffset, v15, *(_DWORD *)(a1 + 12) & 1, &v41, &v45) )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329219LL);
    }
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v45, v14);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(
        v29,
        (const EVENT_DESCRIPTOR *)"Z",
        a1,
        &BitMapHeader,
        v6.QuadPart & 0xFFFFFFFFFFFF8000uLL,
        v6.QuadPart);
    }
    LowPart = v6.LowPart - v12;
    v42.LowPart = v6.LowPart - v12;
    v31 = *v5;
    if ( *v5 > (unsigned int)(BitMapHeader.SizeOfBitMap - (v6.LowPart - v12)) )
    {
      LODWORD(v31) = BitMapHeader.SizeOfBitMap - (v6.LowPart - v12);
    }
    if ( RtlAreBitsSet(&BitMapHeader, LowPart, v31) )
    {
      LODWORD(v44) = v6.LowPart - v12;
      HIDWORD(v44) = v31;
      NtfsWriteLog(
        (_LIST_ENTRY *)a1,
        (_CC_FILE_SIZES *)a2[9],
        v41,
        22,
        &v44,
        8,
        21,
        &v44,
        8,
        v12 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      v33 = a2[38] + (unsigned int)v31;
      a2[38] = v33;
      v34 = a2[1038];
      if ( v34 < v33 )
      {
        _InterlockedCompareExchange64(a2 + 1038, v33, v34);
        v35 = a2[38] - (a2[41] + ((__int64)a2[41] >> 8) + a2[796]);
        if ( v35 <= 0 )
        {
          v35 = 0LL;
        }
        do
        {
          v36 = a2[1043];
          v37 = v36;
          if ( v35 < v36 )
          {
            v37 = _InterlockedCompareExchange64(a2 + 1043, v35, v36);
          }
        }
        while ( v37 != v36 );
        do
        {
          v32 = a2[1044];
          v38 = v32;
          if ( v35 > v32 )
          {
            v38 = _InterlockedCompareExchange64(a2 + 1044, v35, v32);
          }
        }
        while ( v38 != v32 );
        LowPart = v42.LowPart;
        v6 = v48;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
      {
        LODWORD(Buffer) = v31;
        LODWORD(Bcb) = LowPart;
        McTemplateU0ppdd_EtwWriteTransfer(v32, &bitmpsup_c7450, a1, &BitMapHeader, Bcb, Buffer);
      }
      RtlClearBits(&BitMapHeader, LowPart, v31);
    }
    v9 = v41;
    if ( v41 )
    {
      CcUnpinData(v41);
      v9 = 0LL;
      v41 = 0LL;
    }
    *v5 -= (unsigned int)v31;
    v6.QuadPart += (unsigned int)v31;
    v48 = v6;
  }
  if ( v9 )
  {
    CcUnpinData(v9);
  }
}
