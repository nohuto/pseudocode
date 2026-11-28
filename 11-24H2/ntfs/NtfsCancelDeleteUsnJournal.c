/*
 * XREFs of NtfsCancelDeleteUsnJournal @ 0x140055B90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCancelDeleteUsnJournal(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r8
  _QWORD *v5; // rax
  char v6; // al

  _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL) + 192LL);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 576));
  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 8) != a2 + 168 || (v5 = *(_QWORD **)(a2 + 176), *v5 != a2 + 168) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 576));
  v6 = NtfsStatusDebugFlags;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v6 )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2B1BDAu);
  NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741536, a2 != 0, 0);
}
