/*
 * XREFs of ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180070780
 * Callers:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180070618 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180070780 (-OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z @ 0x1800BFF40 (-_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z.c)
 * Callees:
 *     ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180070780 (-OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1800708F0 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18010E930 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::OnUsageFlushed(RTL_SRWLOCK *this)
{
  _RTL_CRITICAL_SECTION *v1; // r14
  RTL_SRWLOCK *v2; // rbp
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  void (__fastcall *v5)(wil::details::EnabledStateManager *__hidden); // rsi
  wil::details::EnabledStateManager *v6; // r15
  __int64 v7; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  __m128i v9; // xmm1

  if ( LOBYTE(this->Ptr) )
  {
    v1 = (_RTL_CRITICAL_SECTION *)&this[19];
    v2 = this + 4;
    AcquireSRWLockShared(this + 4);
    v3 = (*(_QWORD *)&v1[1].LockCount - (unsigned __int64)v1[1].DebugInfo) >> 4;
    if ( v2 )
      ReleaseSRWLockShared(v2);
    v4 = 0LL;
    while ( v4 < v3 )
    {
      v5 = 0LL;
      v6 = 0LL;
      EnterCriticalSection(v1);
      AcquireSRWLockExclusive(v2);
      v7 = 16 * v4;
      while ( v4 < v3 )
      {
        DebugInfo = v1[1].DebugInfo;
        if ( *(_QWORD *)((char *)&DebugInfo->Type + v7) )
        {
          v9 = *((__m128i *)&DebugInfo->Type + v4++);
          v6 = (wil::details::EnabledStateManager *)_mm_srli_si128(v9, 8).m128i_u64[0];
          v5 = (void (__fastcall *)(wil::details::EnabledStateManager *__hidden))v9.m128i_i64[0];
          break;
        }
        ++v4;
        v7 += 16LL;
      }
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      if ( v5 )
      {
        if ( v5 == wil::details::EnabledStateManager::OnTimer )
        {
          wil::details::EnabledStateManager::OnTimer(v6);
        }
        else if ( v5 == wil::details::FeatureStateManager::OnUsageFlushed )
        {
          wil::details::FeatureStateManager::OnUsageFlushed(v6);
        }
        else if ( v5 == wil::details::EnabledStateManager::OnStateChange )
        {
          wil::details::EnabledStateManager::OnStateChange(v6);
        }
        else
        {
          v5(v6);
        }
      }
      if ( v1 )
        LeaveCriticalSection(v1);
    }
  }
}
