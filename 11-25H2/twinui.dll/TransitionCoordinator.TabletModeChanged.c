/*
 * XREFs of ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 */

__int64 __fastcall TransitionCoordinator::TabletModeChanged(__int64 a1, int a2)
{
  __int64 *v2; // rsi
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)(a1 + 96);
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 112);
  *(_BYTE *)(a1 + 56) = a2 == 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  if ( *v2 && !*(_BYTE *)(a1 + 56) )
  {
    TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)(a1 - 96));
    v5 = TransitionCoordinator::StopCoordination(a1 - 96, 3);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        290LL,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return v6;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
