/*
 * XREFs of NtfsIsVolumeDirty @ 0x14025B628
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r14
  _DWORD *v5; // rsi
  int v6; // r12d
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r14
  int v11; // r9d
  __int64 v12; // rcx
  unsigned int v14; // esi
  unsigned int v15; // r8d
  __int64 v16; // rcx
  _QWORD v17[19]; // [rsp+50h] [rbp-98h] BYREF

  memset(v17, 0, 0x58uLL);
  v4 = a2[23];
  v5 = (_DWORD *)a2[3];
  if ( v5 )
  {
    v6 = 5;
  }
  else
  {
    v16 = a2[1];
    if ( !v16 )
    {
      v14 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x12261Cu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1189405;
      goto LABEL_28;
    }
    v6 = 5;
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
      v5 = *(_DWORD **)(v16 + 24);
    else
      v5 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v5 )
    {
      v14 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x122616u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1189399;
      goto LABEL_28;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122627u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189416;
    goto LABEL_28;
  }
  *v5 = 0;
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    if ( v9 )
      v6 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v10 = 0LL;
    v6 = 1;
  }
  if ( v6 != 4 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122636u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189431;
    goto LABEL_28;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 184), v8, 0);
  if ( (*(_DWORD *)(v8 + 512) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122647u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189448;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v10 + 6800), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v17) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1189476,
      v11,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10600122664LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x122664u);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL),
      1189476LL);
  }
  v12 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  if ( (*(_DWORD *)(v10 + 6908) & 7) != 0 )
    *v5 |= 1u;
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
    *v5 |= 2u;
  a2[7] = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v10 + 6800));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
  {
    CcUnpinData((PVOID)v17[9]);
    v17[9] = 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
