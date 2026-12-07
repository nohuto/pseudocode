/*
 * XREFs of ACPIBuildProcessDelayedDependencyPhase1
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDelayedDependencyPhase1(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  signed __int32 v4; // ebp
  __int64 *v5; // rax
  const char *v6; // rax
  __int64 v7; // rdx
  const char *v8; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 80);
  if ( (*(_QWORD *)(v1 + 8) & 0x80000000080LL) != 0 )
  {
    *(_DWORD *)(v3 + 48) = -1073741810;
    v4 = 2;
  }
  else
  {
    v4 = *(_DWORD *)(v3 + 28);
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiBuildQueueLock);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(v3 + 20) &= ~0x20u;
  _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 24), v4, 1);
  _InterlockedAnd64((volatile signed __int64 *)(v1 + 1008), 0xFFFFFFFFFFDFFFFFuLL);
  v5 = (__int64 *)qword_14008DF58;
  if ( *(__int64 **)qword_14008DF58 != &AcpiBuildQueueList )
  {
    __fastfail(3u);
  }
  AcpiBuildDpcFlags |= 2u;
  *(_QWORD *)v3 = &AcpiBuildQueueList;
  *(_QWORD *)(v3 + 8) = v5;
  *v5 = v3;
  qword_14008DF58 = v3;
  KeReleaseSpinLockFromDpcLevel(&AcpiBuildQueueLock);
  *(_DWORD *)(a1 + 32) = 0;
  v6 = byte_140073290;
  v7 = *(_QWORD *)(v1 + 8);
  if ( (v7 & 0x200000000000LL) != 0 )
  {
    v8 = *(const char **)(v1 + 608);
    if ( (v7 & 0x400000000000LL) != 0 )
    {
      v6 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v8 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x33u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      0,
      v1,
      v8,
      v6);
  }
  ACPIBuildCompleteGeneric(*(_QWORD *)(a1 + 56), 0, 0LL, a1);
  return 0LL;
}
