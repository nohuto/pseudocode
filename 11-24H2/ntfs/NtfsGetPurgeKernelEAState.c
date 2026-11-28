/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1401CB560
 * Callers:
 *     NtfsAcquireFileForModWrite @ 0x14001DA30 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForCcFlush @ 0x14002CFD0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsPerformOptimisticFlush @ 0x1401A8C14 (NtfsPerformOptimisticFlush.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CA4EC (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCopyWriteA @ 0x1401CA980 (NtfsCopyWriteA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021DA20 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsPrepareMdlWriteA @ 0x1402794E0 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapExistingEas @ 0x140137D70 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  ULONG_PTR v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int *v9; // r14
  unsigned int v10; // r15d
  int v11; // edx
  __int64 v12; // rax
  int v13; // esi
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // [rsp+0h] [rbp-438h] BYREF
  char v16; // [rsp+50h] [rbp-3E8h]
  char v17; // [rsp+51h] [rbp-3E7h]
  int v18; // [rsp+54h] [rbp-3E4h]
  char v19; // [rsp+58h] [rbp-3E0h]
  PVOID Bcb; // [rsp+60h] [rbp-3D8h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-3D0h]
  __int64 v22[3]; // [rsp+70h] [rbp-3C8h] BYREF
  __int128 v23; // [rsp+88h] [rbp-3B0h] BYREF
  unsigned int *v24; // [rsp+98h] [rbp-3A0h]
  STRING String2; // [rsp+A0h] [rbp-398h] BYREF
  unsigned int *v26; // [rsp+B8h] [rbp-380h]
  __int64 *v27; // [rsp+C0h] [rbp-378h]
  ULONG_PTR v28; // [rsp+C8h] [rbp-370h]
  unsigned __int16 *v29; // [rsp+D0h] [rbp-368h]
  _QWORD v30[12]; // [rsp+E0h] [rbp-358h] BYREF
  _OWORD v31[2]; // [rsp+140h] [rbp-2F8h] BYREF
  __int64 v32; // [rsp+160h] [rbp-2D8h]
  _QWORD v33[82]; // [rsp+170h] [rbp-2C8h] BYREF

  v27 = &v15;
  v22[1] = a1;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  memset(v33, 0, 0x288uLL);
  v23 = 0LL;
  v24 = 0LL;
  String2 = 0LL;
  memset(v30, 0, 0x58uLL);
  v2 = *(_DWORD *)(a1 + 4);
  if ( (v2 & 0x18020181) != 0
    || (v2 & 8) != 0 && (*(_DWORD *)(a1 + 176) & 0x40000) == 0
    || (*(_DWORD *)(a1 + 176) & 0x30000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x18020181) == 0 )
    {
      if ( *(_WORD *)a1 == 1794 )
        v3 = a1;
      else
        v3 = *(_QWORD *)(a1 + 184);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL), 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
      else
        v4 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v4);
    }
    return 0;
  }
  else
  {
    v22[2] = (__int64)v33;
    Bcb = 0LL;
    v16 = 0;
    v17 = 0;
    v18 = 0x10000000;
    v6 = NtfsInitializeTopLevelIrp((__int64)v31, 3, *(_QWORD *)(a1 + 96));
    v28 = v6;
    v22[0] = (__int64)v33;
    memset(v33, 0, 0x288uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v22) )
      *(_WORD *)(v22[0] + 2) = 648;
    v7 = *(_QWORD *)(a1 + 96);
    v33[12] = v7;
    if ( v7 && (*(_DWORD *)(v7 + 24) & 0x20000) != 0 )
      LODWORD(v33[2]) |= 0x100000u;
    else
      LODWORD(v33[2]) &= ~0x100000u;
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v33, v6);
    if ( *(_WORD *)a1 == 1794 )
      v8 = a1;
    else
LABEL_29:
      v8 = *(_QWORD *)(a1 + 184);
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 104) + 64LL), 1u);
    v17 = 1;
    v16 = 1;
    if ( NtfsLookupInFileRecord((__int64)v33, a1, (_DWORD *)(a1 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
    {
      v29 = (unsigned __int16 *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20LL));
      LODWORD(v23) = *v29;
      WORD2(v23) = v29[1];
      DWORD2(v23) = *((_DWORD *)v29 + 1);
      v9 = (unsigned int *)NtfsMapExistingEas((__int64)v33, a1, (__int64)&Bcb, (__int64)&v23 + 12);
      v24 = v9;
      v10 = 0;
      v21 = 0;
      v26 = v9;
      while ( v10 < HIDWORD(v23) && *v9 && v10 + *v9 <= HIDWORD(v23) )
      {
        v11 = *((unsigned __int8 *)v9 + 5);
        if ( v10 + v11 + 8 > HIDWORD(v23) )
        {
          v18 = 0;
          v19 = 1;
          local_unwind_0((__int64)v27, (__int64)&loc_1401CBB1D);
          goto LABEL_29;
        }
        String2.Length = *((unsigned __int8 *)v9 + 5);
        String2.MaximumLength = v11;
        String2.Buffer = (PCHAR)(v9 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v18 = 0x20000000;
          break;
        }
        v12 = *v9;
        v10 += v12;
        v21 = v10;
        v9 = (unsigned int *)((char *)v9 + v12);
        v26 = v9;
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v30[2] )
    {
      CcUnpinData((PVOID)v30[2]);
      v30[2] = 0LL;
    }
    if ( v30[5] )
    {
      CcUnpinData((PVOID)v30[5]);
      v30[5] = 0LL;
    }
    if ( v30[9] )
    {
      CcUnpinData((PVOID)v30[9]);
      v30[9] = 0LL;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    *(_DWORD *)(a1 + 4) |= v18;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    v13 = v18;
    if ( *(_WORD *)a1 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v14);
    NtfsCleanupIrpContext((__int64)v33, 0);
    KeLeaveCriticalRegion();
    return (v13 & 0x20000000) != 0;
  }
}
