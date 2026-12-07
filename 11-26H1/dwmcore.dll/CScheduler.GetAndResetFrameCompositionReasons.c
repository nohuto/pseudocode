/*
 * XREFs of ?GetAndResetFrameCompositionReasons@CScheduler@@QEAA?AW4CompositionReason@@XZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 */

__int64 __fastcall CScheduler::GetAndResetFrameCompositionReasons(__int64 a1)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  v2 = *(_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 60) = 0;
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v4);
  return v2;
}
