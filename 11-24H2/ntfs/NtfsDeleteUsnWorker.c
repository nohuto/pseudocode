/*
 * XREFs of NtfsDeleteUsnWorker @ 0x140269870
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1400285F0 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FsLibRangeTrackUninitialize @ 0x14012FDBC (FsLibRangeTrackUninitialize.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsDeleteUsnWorker(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  PVOID v7; // rax
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  PVOID v11[5]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v12[12]; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v13[5]; // [rsp+E0h] [rbp-68h] BYREF

  v11[2] = a1;
  memset(v13, 0, 0x48uLL);
  v11[0] = 0LL;
  memset(v12, 0, 0x58uLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      v4 = *(unsigned __int16 *)(v12[0] + 20);
      if ( *(_QWORD *)(v4 + v12[0] + 64) )
      {
        v13[0] = *(_OWORD *)(v4 + v12[0]);
        v13[1] = *(_OWORD *)(v4 + v12[0] + 16);
        v13[2] = *(_OWORD *)(v4 + v12[0] + 32);
        v13[3] = *(_OWORD *)(v4 + v12[0] + 48);
        *(_QWORD *)&v13[4] = 0LL;
        LODWORD(Length) = 72;
        NtfsChangeAttributeValue(a1, a2, 0, v13, Length, 0, 0, 0, 0, v12);
      }
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v5 = *(_QWORD *)(a2 + 296);
  if ( v5 )
  {
    v8 = *(_QWORD *)(v5 + 48);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 144) & 1) != 0 )
      {
        FsLibRangeTrackUninitialize(v8);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 296) + 48LL) + 144LL) &= ~1u;
      }
    }
  }
  *(_QWORD *)(a2 + 288) = 0LL;
  v6 = *(_QWORD *)(a2 + 328);
  if ( !v6 || !*(_QWORD *)(v6 + 24) )
  {
    v11[0] = *(PVOID *)(a2 + 296);
    v7 = v11[0];
    *(_QWORD *)(a2 + 296) = 0LL;
    if ( v7 )
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(v11);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  if ( v12[2] )
  {
    CcUnpinData((PVOID)v12[2]);
    v12[2] = 0LL;
  }
  if ( v12[5] )
  {
    CcUnpinData((PVOID)v12[5]);
    v12[5] = 0LL;
  }
  if ( v12[9] )
  {
    CcUnpinData((PVOID)v12[9]);
    v12[9] = 0LL;
  }
  a1[5] = 0;
  return 0LL;
}
