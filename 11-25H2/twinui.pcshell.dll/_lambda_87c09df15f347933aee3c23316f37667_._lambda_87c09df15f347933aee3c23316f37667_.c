/*
 * XREFs of _lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_
 * Callers:
 *     ?OnConnectedStandbyChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?QueueSizeOrModeChangeTask@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?UpdateConnectedStandbyState@TouchKeyboardExperienceManager@@AEAAX_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  a1[1] = *a3;
  return a1;
}
