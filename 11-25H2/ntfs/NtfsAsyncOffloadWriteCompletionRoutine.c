/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x14004B390
 * Callers:
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateNonpagedFcbForModification @ 0x1400277D0 (NtfsUpdateNonpagedFcbForModification.c)
 *     NtfsClearSupportedFeatures @ 0x14004B530 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x14004B5DC (NtfsSetSupportedFeatures.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  struct _ERESOURCE *v11; // rcx
  unsigned int v12; // edx
  void *v13; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  *(_OWORD *)v5 = 0LL;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
      *(_DWORD *)(v5 + 4) = 0;
      *(_QWORD *)(v5 + 8) = v8;
      *(_DWORD *)v5 = 16;
      v9 = *(_QWORD *)(v6 + 48);
      if ( v9 )
        NtfsUpdateNonpagedFcbForModification(v9, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 == -1073741637 || v10 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v11 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v11 )
  {
    ExReleaseResourceForThreadLite(v11, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  v12 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && v12 != 294
    && v12
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 0x128404u);
  }
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_QWORD *)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v13 = *(void **)(a3 + 32);
  if ( v13 )
    ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v13);
  ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
