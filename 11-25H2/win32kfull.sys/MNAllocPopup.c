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

void *__fastcall MNAllocPopup(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  void *v3; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx

  if ( (_DWORD)a1 || (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 54352) & 0x800000) != 0 )
  {
    v2 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20984) + 32LL);
    if ( !v2 )
    {
      return 0LL;
    }
    v3 = (void *)NSInstrumentation::CTypeIsolation<24576,96>::Allocate(v2);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    *(_DWORD *)(UserSessionState + 54352) |= 0x800000u;
    v3 = (void *)(W32GetUserSessionState(v7, v6) + 53304);
  }
  if ( v3 )
  {
    memset_0(v3, 0, 0x60uLL);
    if ( !InitLookAsideRef<tagPOPUPMENU>((__int64)v3) )
    {
      UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<24576,96>>(v3, v8);
      return 0LL;
    }
  }
  return v3;
}
