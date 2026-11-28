/*
 * XREFs of NtfsRestartUsnJournalWorker @ 0x140122B80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsRestartUsnJournalPriv @ 0x1401228F4 (NtfsRestartUsnJournalPriv.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRestartUsnJournalWorker(__int64 a1)
{
  __int64 v2; // rbx
  _OWORD *v3; // rax
  _QWORD *v4; // rcx
  unsigned int restarted; // [rsp+30h] [rbp-98h]
  __int64 v6; // [rsp+58h] [rbp-70h]
  ULONG_PTR v7; // [rsp+60h] [rbp-68h]
  _OWORD v8[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v9; // [rsp+90h] [rbp-38h]
  _QWORD v10[3]; // [rsp+98h] [rbp-30h] BYREF

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  KeEnterCriticalRegion();
  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_OWORD **)(a1 + 112);
  if ( v3 )
  {
    *(_OWORD *)&v10[1] = *v3;
    v4 = &v10[1];
  }
  else
  {
    v4 = 0LL;
  }
  v10[0] = v4;
  v6 = IoSetActivityIdThread(v4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v7 = NtfsInitializeTopLevelIrp((__int64)v8, 3, v2);
  NtfsUpdateIrpContextWithTopLevel(a1, v7);
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPreRequestProcessingExtend(a1, 3221225688LL);
  restarted = NtfsRestartUsnJournalPriv(a1, v2);
  if ( NtfsStatusDebugFlags
    && restarted != 294
    && restarted
    && restarted - 298 > 1
    && restarted < 0xFFFFFFED
    && restarted != -1073741608
    && restarted != -1073741802
    && restarted != -1073741807
    && restarted + 2147483643 > 1
    && restarted != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, restarted, 0x2B20DAu);
  }
  NtfsExtendedCompleteRequestInternal(a1, 0LL, restarted, 1u, 1);
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsAcquireExclusiveVcb(a1, v2, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
  NtfsReleaseVcbCheckDelete((unsigned int *)a1, v2);
  NtfsCleanupIrpContext(a1, 1);
  IoClearActivityIdThread(v6);
  KeLeaveCriticalRegion();
}
