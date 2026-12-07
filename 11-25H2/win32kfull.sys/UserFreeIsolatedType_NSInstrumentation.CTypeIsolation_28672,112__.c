/*
 * XREFs of ??$UserFreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     xxxEndScroll
 *     xxxSBTrackInit
 * Callees:
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(void *a1, __int64 a2)
{
  __int64 *v3; // rcx

  v3 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20984) + 40LL);
  if ( v3 )
  {
    NSInstrumentation::CTypeIsolation<28672,112>::Free(v3, a1);
  }
}
