/*
 * XREFs of SleepstudyHelper_RegisterComponentEx @ 0x180037AD4
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x180015C48 (HidpRegisterSleepstudyBlockerReason.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SleepstudyHelper_RegisterComponentEx(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int128 v3; // xmm1
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  if ( !qword_180031610 )
    return 3221225659LL;
  v3 = *a2;
  v5 = *a3;
  v6 = v3;
  return qword_180031610(g_SleepstudyLibraryHandle, &v6, &v5);
}
