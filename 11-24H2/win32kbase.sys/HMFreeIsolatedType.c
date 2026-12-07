/*
 * XREFs of ?HMFreeIsolatedType@@YAXEPEAX@Z
 * Callers:
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 * Callees:
 *     ?Free@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?HMTagToIsolatedType@@YA?AW4UserTypeIsolationCountedType@@E@Z
 */

void __fastcall HMFreeIsolatedType(unsigned __int8 a1, void *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  __int64 *v9; // rcx
  __int64 *v10; // rcx
  __int64 *v11; // rcx
  __int64 *v12; // rcx

  v3 = HMTagToIsolatedType(a1) - 1;
  if ( v3 )
  {
    v7 = v3 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 3 )
        {
          v9 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20984) + 48LL);
          if ( v9 )
          {
            NSInstrumentation::CTypeIsolation<20480,144>::Free(v9, a2);
          }
        }
      }
      else
      {
        v10 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20984) + 24LL);
        if ( v10 )
        {
          NSInstrumentation::CTypeIsolation<81920,160>::Free(v10, a2);
        }
      }
    }
    else
    {
      v11 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20984) + 16LL);
      if ( v11 )
      {
        NSInstrumentation::CTypeIsolation<110592,432>::Free(v11, a2);
      }
    }
  }
  else
  {
    v12 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20984) + 8LL);
    if ( v12 )
    {
      NSInstrumentation::CTypeIsolation<40960,160>::Free(v12, a2);
    }
  }
}
