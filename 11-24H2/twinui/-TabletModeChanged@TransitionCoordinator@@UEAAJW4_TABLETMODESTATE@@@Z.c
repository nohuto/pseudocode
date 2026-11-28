/*
 * XREFs of ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180363130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ @ 0x1803624EC (-CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x180362FD8 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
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
        (void *)0x122,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
      if ( v4 )
        LeaveCriticalSection(v4);
      return v6;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}
