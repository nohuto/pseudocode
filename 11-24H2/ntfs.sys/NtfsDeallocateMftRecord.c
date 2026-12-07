/*
 * XREFs of NtfsDeallocateMftRecord
 * Callers:
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsRepairClearInUse
 *     NtfsRepairDeleteChildFRS
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateRecord
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // r8d
  int v9; // eax
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  void *v15; // rcx
  _OWORD *v16; // rcx
  _QWORD *v17; // [rsp+78h] [rbp-A0h] BYREF
  ULONG v18; // [rsp+80h] [rbp-98h] BYREF
  int v19; // [rsp+84h] [rbp-94h]
  __int64 v20; // [rsp+88h] [rbp-90h] BYREF
  __int64 v21[17]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v22; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  v17 = 0LL;
  v20 = 0LL;
  Bcb = 0LL;
  v19 = 0;
  v18 = a3;
  memset(v21, 0, 0x58uLL);
  NtfsPinMftRecord((_LIST_ENTRY *)a1, a2, (int *)&v18, 1, &Bcb, (PVOID *)&v17, &v20);
  if ( (*((_BYTE *)v17 + 22) & 1) != 0 )
  {
    v6 = NtfsWriteLog(
           a1,
           *(_QWORD *)(a2 + 48),
           (_DWORD)Bcb,
           3,
           0LL,
           0,
           2,
           (__int64)v17,
           24,
           v20,
           0,
           0,
           *(_DWORD *)(a2 + 360));
    v17[1] = v6;
    *((_WORD *)v17 + 11) &= ~1u;
    HIWORD(v19) = (*((_WORD *)v17 + 8))++;
    v7 = *((unsigned int *)v17 + 6);
    if ( (unsigned int)v7 >= 0x18 )
    {
      v8 = *(_DWORD *)(a2 + 360);
      if ( (unsigned int)v7 <= v8 )
      {
        v9 = *((_DWORD *)v17 + 7);
        if ( v9 == v8 )
        {
          memset((char *)v17 + v7, 0, (unsigned int)(v9 - v7));
        }
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0LL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v21) )
  {
    v22 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 592LL, a3, v21);
    if ( !v22 )
    {
      v11 = *(_DWORD *)(a1 + 288);
      if ( v11 != 2 )
      {
        if ( !v11 )
        {
          goto LABEL_24;
        }
        v12 = v11 - 1;
        if ( !v12 )
        {
LABEL_18:
          v14 = a1 + 296;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) == a3 )
          {
LABEL_19:
            if ( v14 )
            {
              v15 = *(void **)(v14 + 8);
              if ( v15 )
              {
                CcUnpinData(v15);
                *(_QWORD *)(v14 + 8) = 0LL;
              }
              v16 = (_OWORD *)(a1 + 16LL * (unsigned int)--*(_DWORD *)(a1 + 288) + 296);
              if ( v16 != (_OWORD *)v14 )
              {
                *(_OWORD *)v14 = *v16;
              }
            }
          }
LABEL_24:
          if ( (*(_DWORD *)(a2 + 1396) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) )
          {
            *(_DWORD *)(a1 + 4) &= ~0x80u;
            *(_DWORD *)(a2 + 1396) &= ~1u;
            *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = 0;
          }
          goto LABEL_45;
        }
        v13 = v12 - 2;
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            goto LABEL_24;
          }
          v14 = a1 + 344;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) == a3 )
          {
            goto LABEL_19;
          }
        }
        v14 = a1 + 328;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) == a3 )
        {
          goto LABEL_19;
        }
      }
      v14 = a1 + 312;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) == a3 )
      {
        goto LABEL_19;
      }
      goto LABEL_18;
    }
  }
  else
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xE0001705ADLL,
      v10,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE0001705ADLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1705ADu);
    }
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      1508781LL);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && (((v22 - 294) & 0xFFFFFFFA) != 0 || v22 == 295)
    && v22 < 0xFFFFFFED
    && v22 != -1073741608
    && v22 != -1073741802
    && v22 != -1073741807
    && v22 + 2147483643 > 1
    && v22 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x1705B6u);
  }
  NtfsRaiseStatusInternal(a1, v22, 0, 0, 1508790LL);
LABEL_45:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v21[2] )
  {
    CcUnpinData((PVOID)v21[2]);
    v21[2] = 0LL;
  }
  if ( v21[5] )
  {
    CcUnpinData((PVOID)v21[5]);
    v21[5] = 0LL;
  }
  if ( v21[9] )
  {
    CcUnpinData((PVOID)v21[9]);
  }
}
