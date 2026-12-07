/*
 * XREFs of DxgkEngReleaseStableVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall DxgkEngReleaseStableVisRgn(Gre::Base *a1)
{
  int v1; // ebx
  __int64 *v2; // rdi

  v1 = (int)a1;
  v2 = (__int64 *)Gre::Base::Globals(a1);
  GreReleaseSemaphoreShared<3,>(v2);
  if ( v1 )
  {
    GreReleaseSemaphoreShared<2,>(v2);
  }
  else
  {
    GreReleaseSemaphoreExclusive<2,>(v2);
  }
  GreReleaseSemaphoreShared<1,>(v2);
  return UserLeaveUserCritSec();
}
