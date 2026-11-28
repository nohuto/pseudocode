/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180116934
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1ad7ecfab602a777ecf020873216a663_@@CA@PEAX@Z @ 0x180116910 (-_lambda_invoker_cdecl_@_lambda_1ad7ecfab602a777ecf020873216a663_@@CA@PEAX@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1801CA52C (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CA@PEAX@Z @ 0x180116BF0 (-_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CA@PEAX@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z @ 0x180116C00 (-_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180116C20 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(wil::details::EnabledStateManager *__hidden); // rdi
  void *v7; // rbp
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
        v7 = (void *)_mm_srli_si128(v10, 8).m128i_u64[0];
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
      if ( (char *)v6 == (char *)_lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_ )
      {
        _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_(v7);
      }
      else if ( (char *)v6 == (char *)_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_ )
      {
        _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_(v7);
      }
      else if ( v6 == wil::details::EnabledStateManager::OnTimer )
      {
        wil::details::EnabledStateManager::OnTimer((wil::details::EnabledStateManager *)v7);
      }
      else
      {
        v6((wil::details::EnabledStateManager *)v7);
      }
    }
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
