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
  int v21; // edx
  NTSTATUS Status; // ecx
  int v23; // edx
  int v24; // r8d
  int v25; // r12d
  __int64 v26; // rcx
  int v27; // edx
  IO_PRIORITY_HINT v28; // eax
  int v29; // r13d
  unsigned __int32 v30; // edx
  int v31; // eax
  int v32; // eax
  ULONG64 BytesReada; // [rsp+30h] [rbp-F8h]
  ULONG64 BytesRead; // [rsp+30h] [rbp-F8h]
  char *v35; // [rsp+60h] [rbp-C8h] BYREF
  int v36; // [rsp+68h] [rbp-C0h] BYREF
  int v37; // [rsp+6Ch] [rbp-BCh]
  __int64 v38; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+78h] [rbp-B0h] BYREF
  _MDL *v40; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+88h] [rbp-A0h] BYREF
  LONGLONG v42; // [rsp+90h] [rbp-98h] BYREF
  __int64 v43; // [rsp+98h] [rbp-90h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-88h]
  __int64 v45; // [rsp+A8h] [rbp-80h]
  __int64 v46; // [rsp+B0h] [rbp-78h] BYREF
  __int64 MdlAddress; // [rsp+B8h] [rbp-70h]
  __int64 v48; // [rsp+C0h] [rbp-68h]
  __int64 v49; // [rsp+C8h] [rbp-60h]
  int v50[22]; // [rsp+D0h] [rbp-58h] BYREF
  int v51; // [rsp+140h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 184);
  v9 = *(_QWORD *)(v8 + 96);
  v48 = v9;
  v51 = *(_DWORD *)(v9 + 364);
  v40 = 0LL;
  MdlAddress = (__int64)a2->MdlAddress;
  v49 = MdlAddress;
  v35 = 0LL;
  v42 = 0LL;
  v46 = 0LL;
  v38 = 0LL;
  memset(v50, 0, 32);
  v10 = 1;
  v11 = *(_DWORD *)(a1 + 12) & 1;
  v37 = v11;
  if ( (*(_DWORD *)(a3 + 448) || (*(_WORD *)(a3 + 460) & 0x80FF) != 0)
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 356), *(unsigned int *)(v9 + 356), (4 * v11) | 0x10, (__int64)v50);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 488), &v42, &v46);
  v14 = 0;
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    NtfsCreateMdlAndBuffer(
      a1,
      v13,
      2 - ((*(_DWORD *)(a3 + 512) & 8) != 0),
      NonPagedPoolNxCacheAligned,
      (ULONG *)&v51,
      &v40,
      &v35);
    a2->MdlAddress = v40;
    v15 = *(_BYTE *)(v9 + 488);
    v16 = a4 & -*(_DWORD *)(v9 + 356);
    v17 = *(_DWORD *)(v9 + 364);
    v18 = -v17;
    v44 = v18 & (a4 + (v42 << v15) - v16);
    v41 = v44;
    v45 = v18 & (a4 + (a4 >> v15 << v15) - v16);
    v39 = v45;
    LODWORD(BytesReada) = v17;
    NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, a3, v45, v44, BytesReada, a2, 3, 0, 0);
    v43 = 0LL;
    v36 = -1;
    IoPriorityHint = IoGetIoPriorityHint(a2);
    v51 = -1073741823;
    v43 = -100000000LL;
    if ( IoPriorityHint >= IoPriorityNormal )
    {
      v14 = byte_140099DE8 != 0;
    }
    while ( KeWaitForSingleObject(
              (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
              Executive,
              0,
              0,
              (PLARGE_INTEGER)((unsigned __int64)&v43 & -(__int64)v14)) == STATUS_TIMEOUT
         && v14 )
    {
      v51 = NtfsPostBlackboxSlowIoRecord(a1, (__int64)a2, (__int64)KeGetCurrentThread(), a3, &v36);
      v14 = 0;
      v44 = v41;
      v45 = v39;
    }
    if ( v51 >= 0 )
    {
      NtfsPostRemoveBlackboxRecord(v36);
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
      NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
      __debugbreak();
    }
    Status = a2->IoStatus.Status;
    if ( Status < 0 )
    {
      v30 = FsRtlNormalizeNtstatus(Status, STATUS_UNEXPECTED_IO_ERROR);
      a2->IoStatus.Status = v30;
      if ( NtfsStatusDebugFlags
        && v30
        && v30 != 294
        && v30 - 298 > 1
        && v30 < 0xFFFFFFED
        && v30 != -1073741608
        && v30 != -1073741802
        && v30 != -1073741807
        && v30 + 2147483643 > 1
        && v30 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v30, 0x445049u);
      }
      NtfsRaiseStatusInternal(a1, a2->IoStatus.Status, 0, 0, 0LL);
      __debugbreak();
    }
    v23 = *(_DWORD *)(a3 + 256);
    v24 = 128;
    v25 = -1;
    if ( v23 != 128
      || !_bittest16((const signed __int16 *)(a3 + 460), 0xEu)
      || *(_QWORD *)(a3 + 504)
      || *(_QWORD *)(a3 + 632) == -1LL )
    {
      v26 = a4 & -*(_DWORD *)(v9 + 364);
      v38 = v26;
      if ( !*(_QWORD *)(a3 + 504) )
      {
LABEL_15:
        a2->IoStatus.Information = 0LL;
        v27 = a4 % *(unsigned int *)(v9 + 364);
        memset(&v35[v27], 0, (unsigned int)(*(_DWORD *)(v9 + 364) - v27));
        if ( *(_QWORD *)(a3 + 504) )
        {
          v32 = *(_DWORD *)(a3 + 200);
          if ( v32 >= 0
            && *(_DWORD *)(a3 + 256) == 128
            && qword_140099A08
            && ((v32 & 0x6000000) == 0
             || (v32 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v38
             || (v32 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v38) )
          {
            ((void (__fastcall *)(char *, char *, __int64 *, _QWORD, _QWORD))qword_140099A08)(
              v35,
              v35,
              &v38,
              *(unsigned int *)(v9 + 364),
              *(_QWORD *)(a3 + 504));
          }
        }
        LODWORD(BytesRead) = *(_DWORD *)(v9 + 364);
        NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, a3, v45, v44, BytesRead, a2, 4, 0, 0);
        v41 = 0LL;
        LODWORD(v39) = -1;
        v28 = IoGetIoPriorityHint(a2);
        v41 = -100000000LL;
        if ( v28 < IoPriorityNormal || !byte_140099DE8 )
        {
          v10 = 0;
        }
        v29 = -1073741823;
        while ( KeWaitForSingleObject(
                  (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
                  Executive,
                  0,
                  0,
                  (PLARGE_INTEGER)((unsigned __int64)&v41 & -(__int64)(v10 != 0))) == STATUS_TIMEOUT
             && v10 )
        {
          v29 = NtfsPostBlackboxSlowIoRecord(a1, (__int64)a2, (__int64)KeGetCurrentThread(), a3, (int *)&v39);
          v10 = 0;
          v25 = v39;
        }
        if ( v29 >= 0 )
        {
          NtfsPostRemoveBlackboxRecord(v25);
        }
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
        if ( !v37 )
        {
          *(_DWORD *)(a1 + 12) &= ~1u;
        }
        NtfsDeleteMdlAndBuffer(v9, (__int64)v40, v35);
        result = MdlAddress;
        a2->MdlAddress = (PMDL)MdlAddress;
        goto LABEL_72;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000810, 0xC23C8u);
      }
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795592LL);
    }
    v31 = *(_DWORD *)(a3 + 200);
    if ( v31 >= 0
      && v23 == v24
      && qword_140099A00
      && ((v31 & 0x6000000) == 0
       || (v31 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v26
       || (v31 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v26) )
    {
      ((void (__fastcall *)(char *, __int64 *, _QWORD))qword_140099A00)(v35, &v38, *(unsigned int *)(v9 + 364));
    }
    goto LABEL_15;
  }
LABEL_72:
  if ( (v50[0] & 3) != 0 )
  {
    return NtfsReleaseRangeInternal(v50);
  }
  return result;
}
