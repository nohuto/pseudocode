/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180070628
 * Callers:
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800702D8 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ad7ecfab602a777ecf020873216a663_@@CA@PEAX@Z @ 0x1800D2E60 (-_lambda_invoker_cdecl_@_lambda_1ad7ecfab602a777ecf020873216a663_@@CA@PEAX@Z.c)
 * Callees:
 *     ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180070790 (-OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180070900 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18010E640 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(wil::details::EnabledStateManager *__hidden); // rdi
  wil::details::EnabledStateManager *v7; // r15
  __int64 v8; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  __m128i v10; // xmm1

  AcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v6 = 0LL;
    v7 = 0LL;
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    v8 = 16 * v5;
    while ( v5 < v4 )
    {
      DebugInfo = lpCriticalSection[1].DebugInfo;
      if ( *(_QWORD *)((char *)&DebugInfo->Type + v8) )
      {
        v10 = *((__m128i *)&DebugInfo->Type + v5++);
        v7 = (wil::details::EnabledStateManager *)_mm_srli_si128(v10, 8).m128i_u64[0];
        v6 = (void (__fastcall *)(wil::details::EnabledStateManager *__hidden))v10.m128i_i64[0];
        break;
      }
      ++v5;
      v8 += 16LL;
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v6 )
    {
      if ( v6 == wil::details::EnabledStateManager::OnTimer )
      {
        wil::details::EnabledStateManager::OnTimer(v7);
      }
      else if ( v6 == wil::details::FeatureStateManager::OnUsageFlushed )
      {
        wil::details::FeatureStateManager::OnUsageFlushed(v7);
      }
      else if ( v6 == wil::details::EnabledStateManager::OnStateChange )
      {
        wil::details::EnabledStateManager::OnStateChange(v7);
      }
      else
      {
        v6(v7);
      }
    }
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
