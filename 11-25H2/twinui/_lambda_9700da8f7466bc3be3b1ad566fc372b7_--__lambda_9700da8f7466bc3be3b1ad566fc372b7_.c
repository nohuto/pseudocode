/*
 * XREFs of _lambda_9700da8f7466bc3be3b1ad566fc372b7_::__lambda_9700da8f7466bc3be3b1ad566fc372b7_ @ 0x18033754C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7___::_CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7___ @ 0x1803375C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7___--_CTask.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033C1B4 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9700da8f7466bc3be3b1ad566fc372b7_::__lambda_9700da8f7466bc3be3b1ad566fc372b7_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
