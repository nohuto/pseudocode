/*
 * XREFs of MNAllocPopup
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNStartMenuState
 * Callees:
 *     ??$InitLookAsideRef@UtagPOPUPMENU@@@@YAEPEAUtagPOPUPMENU@@@Z
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAPEAXXZ
 *     memset_0
 */

void *__fastcall MNAllocPopup(__int64 a1)
{
  __int64 *v1; // rcx
  void *v2; // rbx
  __int64 UserSessionState; // rax
  __int64 v5; // rcx

  if ( (_DWORD)a1 || (*(_DWORD *)(W32GetUserSessionState(a1) + 54352) & 0x800000) != 0 )
  {
    v1 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1) + 20984) + 32LL);
    if ( !v1 )
    {
      return 0LL;
    }
    v2 = (void *)NSInstrumentation::CTypeIsolation<24576,96>::Allocate(v1);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1);
    *(_DWORD *)(UserSessionState + 54352) |= 0x800000u;
    v2 = (void *)(W32GetUserSessionState(v5) + 53304);
  }
  if ( v2 )
  {
    memset_0(v2, 0, 0x60uLL);
    if ( !InitLookAsideRef<tagPOPUPMENU>((__int64)v2) )
    {
      UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<24576,96>>(v2);
      return 0LL;
    }
  }
  return v2;
}
