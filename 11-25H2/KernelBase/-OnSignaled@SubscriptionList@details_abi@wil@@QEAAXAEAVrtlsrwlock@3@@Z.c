/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z @ 0x180063508
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1ad7ecfab602a777ecf020873216a663_@@CA@PEAX@Z @ 0x1800634B0 (-_lambda_invoker_cdecl_@_lambda_1ad7ecfab602a777ecf020873216a663_@@CA@PEAX@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z @ 0x1800634E0 (-_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180063678 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details_abi::SubscriptionList::OnSignaled(
        PRTL_CRITICAL_SECTION CriticalSection,
        PRTL_SRWLOCK SRWLock)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(unsigned __int64); // r14
  unsigned __int64 v7; // r15
  __int64 v8; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  __m128i v10; // xmm1

  RtlAcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&CriticalSection[1].LockCount - (unsigned __int64)CriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock )
    RtlReleaseSRWLockShared(SRWLock);
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v6 = 0LL;
    v7 = 0LL;
    RtlEnterCriticalSection(CriticalSection);
    RtlAcquireSRWLockExclusive(SRWLock);
    v8 = 16 * v5;
    while ( v5 < v4 )
    {
      DebugInfo = CriticalSection[1].DebugInfo;
      if ( *(_QWORD *)((char *)&DebugInfo->Type + v8) )
      {
        v10 = *((__m128i *)&DebugInfo->Type + v5++);
        v6 = (void (__fastcall *)(unsigned __int64))v10.m128i_i64[0];
        v7 = _mm_srli_si128(v10, 8).m128i_u64[0];
        break;
      }
      ++v5;
      v8 += 16LL;
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    if ( v6 )
      v6(v7);
    if ( CriticalSection )
      RtlLeaveCriticalSection(CriticalSection);
  }
}
