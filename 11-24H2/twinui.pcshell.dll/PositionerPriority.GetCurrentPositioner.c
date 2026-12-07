/*
 * XREFs of ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ
 * Callers:
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_OnViewGainedForeground@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsViewManaged@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall PositionerPriority::GetCurrentPositioner(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 i; // rax
  unsigned int v4; // ebx

  v1 = a1 + 3;
  AcquireSRWLockShared(a1 + 3);
  for ( i = 11LL; i; --i )
  {
    if ( *((_BYTE *)&a1[3].Ptr + i + 7) )
    {
      v4 = i - 1;
      if ( v1 )
      {
        ReleaseSRWLockShared(v1);
      }
      return v4;
    }
  }
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
  return 0LL;
}
