/*
 * XREFs of ?OnAnimationClockChanged@CAnimationClockCoordinator@@EEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 * Callees:
 *     ?_ClearExpiredAnimationClocks@CAnimationClockCoordinator@@AEAAJXZ
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationClockCoordinator::OnAnimationClockChanged(__int64 a1, struct _GUID *a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  void (__fastcall ***v7)(__int64, struct _GUID *, int); // rsi
  void (__fastcall *v8)(__int64, struct _GUID *, int); // rax
  struct _GUID v9; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  v7 = *(void (__fastcall ****)(__int64, struct _GUID *, int))(a1 + 48);
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  v8 = **v7;
  v9 = *a2;
  if ( v8 == CAnimationScheduler::OnAnimationClockChanged )
  {
    CAnimationScheduler::OnAnimationClockChanged((__int64)v7, &v9, a3);
  }
  else
  {
    v8((__int64)v7, &v9, a3);
  }
  if ( a3 == 7 )
  {
    EnterCriticalSection(v3);
    CAnimationClockCoordinator::_ClearExpiredAnimationClocks((CAnimationClockCoordinator *)a1);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
  }
}
