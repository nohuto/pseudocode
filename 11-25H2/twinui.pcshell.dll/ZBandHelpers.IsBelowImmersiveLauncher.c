/*
 * XREFs of ?IsBelowImmersiveLauncher@ZBandHelpers@@YA_NW4ZBID@@@Z
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?ActiveZBandChangedForMonitor@CTaskContinuityActivitiesExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     _lambda_898c08e1df1d86c3a23ee6020b72647e_::operator()
 *     std::_Func_impl_no_alloc__lambda_76e500da190e44797a88bb6e8ac833de__bool_unsigned_int_::_Do_call
 * Callees:
 *     <none>
 */

char __fastcall ZBandHelpers::IsBelowImmersiveLauncher(int a1)
{
  char v1; // dl
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  v1 = 0;
  v2 = a1 - 1;
  if ( !v2 )
  {
    return 1;
  }
  v3 = v2 - 4;
  if ( !v3 )
  {
    return 1;
  }
  v4 = v3 - 3;
  if ( !v4 )
  {
    return 1;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return 1;
  }
  v6 = v5 - 1;
  if ( !v6 || (unsigned int)(v6 - 1) < 2 )
  {
    return 1;
  }
  return v1;
}
