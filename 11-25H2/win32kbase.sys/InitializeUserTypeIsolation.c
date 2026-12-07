/*
 * XREFs of ?InitializeUserTypeIsolation@@YA_NXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0FAAA@$0JA@@2@V?$CTypeIsolation@$0BLAAA@$0BLA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 */

char InitializeUserTypeIsolation(void)
{
  PVOID Pool2; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'osiU');
  *(_QWORD *)(W32GetUserSessionState(v2, v1) + 20984) = Pool2;
  if ( !*(_QWORD *)(W32GetUserSessionState(v4, v3) + 20984) )
  {
    return 0;
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  return TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<20480,144>,NSInstrumentation::CTypeIsolation<110592,432>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Create(*(_QWORD **)(UserSessionState + 20984));
}
