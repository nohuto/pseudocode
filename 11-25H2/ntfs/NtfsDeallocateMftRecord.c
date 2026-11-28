/*
 * XREFs of NtfsDeallocateMftRecord @ 0x140209B20
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x140042B60 (NtfsRepairDeleteChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1400F6450 (NtfsRepairClearInUse.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r9d
  LARGE_INTEGER v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // r8d
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdi
  void *v16; // rcx
  _OWORD *v17; // rcx
  __int64 *v18; // [rsp+78h] [rbp-A0h] BYREF
  unsigned int v19; // [rsp+80h] [rbp-98h] BYREF
  int v20; // [rsp+84h] [rbp-94h]
  __int64 v21; // [rsp+88h] [rbp-90h] BYREF
  PVOID v22[17]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v23; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  v18 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  v20 = 0;
  v19 = a3;
  memset(v22, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (unsigned int)&v19, v6, (__int64)&Bcb, (__int64)&v18, (__int64)&v21);
  if ( (*((_BYTE *)v18 + 22) & 1) != 0 )
  {
    v7 = NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), Bcb, 3, 0LL, 0, 2, v18, 24, v21, 0, 0, *(_DWORD *)(a2 + 360));
    v18[1] = v7.QuadPart;
    *((_WORD *)v18 + 11) &= ~1u;
    HIWORD(v20) = (*((_WORD *)v18 + 8))++;
    v8 = *((unsigned int *)v18 + 6);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 360);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *((_DWORD *)v18 + 7);
        if ( v10 == v9 )
          memset((char *)v18 + v8, 0, (unsigned int)(v10 - v8));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508781,
      v11,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE0001705ADLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1705ADu);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      1508781LL);
  }
  v23 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 592LL);
  if ( v23 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags
      && (((v23 - 294) & 0xFFFFFFFA) != 0 || v23 == 295)
      && v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 != -1073741807
      && v23 + 2147483643 > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v23, 0x1705B6u);
    }
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 1508790LL);
  }
  v12 = *(_DWORD *)(a1 + 288);
  if ( v12 != 2 )
  {
    if ( !v12 )
      goto LABEL_24;
    v13 = v12 - 1;
    if ( !v13 )
      goto LABEL_18;
    v14 = v13 - 2;
    if ( v14 )
    {
      if ( v14 != 1 )
        goto LABEL_24;
      v15 = a1 + 344;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) == a3 )
        goto LABEL_19;
    }
    v15 = a1 + 328;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) == a3 )
      goto LABEL_19;
  }
  v15 = a1 + 312;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != a3 )
  {
LABEL_18:
    v15 = a1 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != a3 )
      goto LABEL_24;
  }
LABEL_19:
  if ( v15 )
  {
    v16 = *(void **)(v15 + 8);
    if ( v16 )
    {
      CcUnpinData(v16);
      *(_QWORD *)(v15 + 8) = 0LL;
    }
    v17 = (_OWORD *)(a1 + 16LL * (unsigned int)--*(_DWORD *)(a1 + 288) + 296);
    if ( v17 != (_OWORD *)v15 )
      *(_OWORD *)v15 = *v17;
  }
LABEL_24:
  if ( (*(_DWORD *)(a2 + 1396) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 1396) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v22[2] )
  {
    CcUnpinData(v22[2]);
    v22[2] = 0LL;
  }
  if ( v22[5] )
  {
    CcUnpinData(v22[5]);
    v22[5] = 0LL;
  }
  if ( v22[9] )
    CcUnpinData(v22[9]);
}
