/*
 * XREFs of NtfsZeroEndOfSectorNonCached
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     NtfsAcquireRange
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsLookupAllocation
 *     NtfsPostBlackboxSlowIoRecord
 *     NtfsPostRemoveBlackboxRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseRangeInternal
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rsi
  char v10; // r15
  int v11; // r12d
  __int64 result; // rax
  __int64 v13; // rdx
  bool v14; // r12
  char v15; // cl
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rdx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v20; // rax
  signed int v21; // edx
  int Status; // ecx
  int v23; // edx
  int v24; // r12d
  __int64 v25; // rcx
  int v26; // edx
  IO_PRIORITY_HINT v27; // eax
  int v28; // r13d
  unsigned __int32 v29; // edx
  int v30; // eax
  int v31; // eax
  ULONG64 BytesReada; // [rsp+30h] [rbp-F8h]
  ULONG64 BytesRead; // [rsp+30h] [rbp-F8h]
  char *v34; // [rsp+60h] [rbp-C8h] BYREF
  int v35; // [rsp+68h] [rbp-C0h] BYREF
  int v36; // [rsp+6Ch] [rbp-BCh]
  __int64 v37; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+78h] [rbp-B0h] BYREF
  _MDL *v39; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+88h] [rbp-A0h] BYREF
  LONGLONG v41; // [rsp+90h] [rbp-98h] BYREF
  __int64 v42; // [rsp+98h] [rbp-90h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-88h]
  __int64 v44; // [rsp+A8h] [rbp-80h]
  __int64 v45; // [rsp+B0h] [rbp-78h] BYREF
  _MDL *MdlAddress; // [rsp+B8h] [rbp-70h]
  __int64 v47; // [rsp+C0h] [rbp-68h]
  _MDL *v48; // [rsp+C8h] [rbp-60h]
  int v49[22]; // [rsp+D0h] [rbp-58h] BYREF
  int v50; // [rsp+140h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 184);
  v9 = *(_QWORD *)(v8 + 96);
  v47 = v9;
  v50 = *(_DWORD *)(v9 + 364);
  v39 = 0LL;
  MdlAddress = a2->MdlAddress;
  v48 = MdlAddress;
  v34 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v37 = 0LL;
  memset(v49, 0, 32);
  v10 = 1;
  v11 = *(_DWORD *)(a1 + 12) & 1;
  v36 = v11;
  if ( (*(_DWORD *)(a3 + 448) || (*(_WORD *)(a3 + 460) & 0x80FF) != 0)
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 356), *(unsigned int *)(v9 + 356), (4 * v11) | 0x10, (__int64)v49);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 488), &v41, &v45);
  v14 = 0;
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    NtfsCreateMdlAndBuffer(
      a1,
      v13,
      2 - ((*(_DWORD *)(a3 + 512) & 8) != 0),
      NonPagedPoolNxCacheAligned,
      (ULONG *)&v50,
      &v39,
      &v34);
    a2->MdlAddress = v39;
    v15 = *(_BYTE *)(v9 + 488);
    v16 = a4 & -*(_DWORD *)(v9 + 356);
    v17 = *(_DWORD *)(v9 + 364);
    v18 = -v17;
    v43 = v18 & (a4 + (v41 << v15) - v16);
    v40 = v43;
    v44 = v18 & (a4 + (a4 >> v15 << v15) - v16);
    v38 = v44;
    LODWORD(BytesReada) = v17;
    NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, a3, v44, v43, BytesReada, a2, 3, 0, 0);
    v42 = 0LL;
    v35 = -1;
    IoPriorityHint = IoGetIoPriorityHint(a2);
    v50 = -1073741823;
    v42 = -100000000LL;
    if ( IoPriorityHint >= IoPriorityNormal )
    {
      v14 = byte_140099DE8 != 0;
    }
    while ( KeWaitForSingleObject(
              (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
              Executive,
              0,
              0,
              (PLARGE_INTEGER)((unsigned __int64)&v42 & -(__int64)v14)) == STATUS_TIMEOUT
         && v14 )
    {
      v50 = NtfsPostBlackboxSlowIoRecord(a1, (__int64)a2, (__int64)KeGetCurrentThread(), a3, &v35);
      v14 = 0;
      v43 = v40;
      v44 = v38;
    }
    if ( v50 >= 0 )
    {
      NtfsPostRemoveBlackboxRecord(v35);
    }
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
    v20 = *(_QWORD *)(a1 + 136);
    if ( a1 != v20 && *(_BYTE *)(a1 + 28) == 3 )
    {
      v20 = a1;
    }
    v21 = *(_DWORD *)(v20 + 20);
    if ( v21 < 0 )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, v21, 0LL, 0LL, 0LL);
    }
    Status = a2->IoStatus.Status;
    if ( Status < 0 )
    {
      v29 = FsRtlNormalizeNtstatus(Status, STATUS_UNEXPECTED_IO_ERROR);
      a2->IoStatus.Status = v29;
      if ( NtfsStatusDebugFlags
        && v29
        && v29 != 294
        && v29 - 298 > 1
        && v29 < 0xFFFFFFED
        && v29 != -1073741608
        && v29 != -1073741802
        && v29 != -1073741807
        && v29 + 2147483643 > 1
        && v29 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v29, 0x445049u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, a2->IoStatus.Status, 0LL, 0LL, 0LL);
    }
    v23 = *(_DWORD *)(a3 + 256);
    v24 = -1;
    if ( v23 == 128
      && _bittest16((const signed __int16 *)(a3 + 460), 0xEu)
      && !*(_QWORD *)(a3 + 504)
      && *(_QWORD *)(a3 + 632) != -1LL )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000810, 0xC23C8u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000810, 0LL, 0LL, 795592LL);
    }
    v25 = a4 & -*(_DWORD *)(v9 + 364);
    v37 = v25;
    if ( *(_QWORD *)(a3 + 504) )
    {
      v30 = *(_DWORD *)(a3 + 200);
      if ( v30 >= 0
        && v23 == 128
        && qword_140099A00
        && ((v30 & 0x6000000) == 0
         || (v30 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v25
         || (v30 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v25) )
      {
        qword_140099A00(v34, &v37, *(unsigned int *)(v9 + 364));
      }
    }
    a2->IoStatus.Information = 0LL;
    v26 = a4 % *(unsigned int *)(v9 + 364);
    memset(&v34[v26], 0, (unsigned int)(*(_DWORD *)(v9 + 364) - v26));
    if ( *(_QWORD *)(a3 + 504) )
    {
      v31 = *(_DWORD *)(a3 + 200);
      if ( v31 >= 0
        && *(_DWORD *)(a3 + 256) == 128
        && qword_140099A08
        && ((v31 & 0x6000000) == 0
         || (v31 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v37
         || (v31 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v37) )
      {
        qword_140099A08(v34, v34, &v37, *(unsigned int *)(v9 + 364), *(_QWORD *)(a3 + 504));
      }
    }
    LODWORD(BytesRead) = *(_DWORD *)(v9 + 364);
    NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, a3, v44, v43, BytesRead, a2, 4, 0, 0);
    v40 = 0LL;
    LODWORD(v38) = -1;
    v27 = IoGetIoPriorityHint(a2);
    v40 = -100000000LL;
    if ( v27 < IoPriorityNormal || !byte_140099DE8 )
    {
      v10 = 0;
    }
    v28 = -1073741823;
    while ( KeWaitForSingleObject(
              (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
              Executive,
              0,
              0,
              (PLARGE_INTEGER)((unsigned __int64)&v40 & -(__int64)(v10 != 0))) == STATUS_TIMEOUT
         && v10 )
    {
      v28 = NtfsPostBlackboxSlowIoRecord(a1, (__int64)a2, (__int64)KeGetCurrentThread(), a3, (int *)&v38);
      v10 = 0;
      v24 = v38;
    }
    if ( v28 >= 0 )
    {
      NtfsPostRemoveBlackboxRecord(v24);
    }
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
    if ( !v36 )
    {
      *(_DWORD *)(a1 + 12) &= ~1u;
    }
    NtfsDeleteMdlAndBuffer(v9, v39, v34);
    result = (__int64)MdlAddress;
    a2->MdlAddress = MdlAddress;
  }
  if ( (v49[0] & 3) != 0 )
  {
    return NtfsReleaseRangeInternal(v49);
  }
  return result;
}
