/*
 * XREFs of NtfsCleanCheckpoint @ 0x14021FC00
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x14002CFD0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401C9280 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD StartContext[82]; // [rsp+30h] [rbp-2A8h] BYREF

  memset(StartContext, 0, 0x288uLL);
  v3 = StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v3) )
    *((_WORD *)v3 + 1) = 648;
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1336);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 824);
  StartContext[24] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[12] + 576LL));
  *(_DWORD *)(StartContext[12] + 572LL) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[12] + 576LL));
  LODWORD(StartContext[2]) |= 0x100u;
  NtfsFspDispatch(StartContext);
}
