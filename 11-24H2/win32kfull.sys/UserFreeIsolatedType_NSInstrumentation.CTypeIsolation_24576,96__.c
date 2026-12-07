/*
 * XREFs of ??$UserFreeIsolatedType@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     MNAllocPopup
 * Callees:
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<24576,96>>(void *a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1) + 20984) + 32LL);
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Free(v2, a1);
  }
}
