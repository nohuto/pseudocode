/*
 * XREFs of _lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_
 * Callers:
 *     ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserEnterUserCritSecShared
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     EtwTraceAcquireExclusiveUserCrit
 */

void __fastcall lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8

  EtwTraceAcquireExclusiveUserCrit(a1, a2, a3);
  LOBYTE(v5) = 1;
  ExAcquireFastResourceShared(a1, a2 + 32, v5);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a2 + 24) & 0xFFFFFFF3 | 4;
  EtwTraceAcquiredSharedUserCrit(v7, v6, v8);
}
