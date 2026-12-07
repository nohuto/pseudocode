/*
 * XREFs of ??$UserFreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     xxxEndScroll
 *     xxxSBTrackInit
 * Callees:
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(void *a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1) + 20984) + 40LL);
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<28672,112>::Free(v2, a1);
  }
}
