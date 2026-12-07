/*
 * XREFs of ?UninitializeTypeIsolation@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?Destroy@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SAXPEAPEAE@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall UninitializeTypeIsolation(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void (*v11)(void); // rax

  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( *(_QWORD *)(v3 + 4272) )
  {
    v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2, v1, v4, v5) + 24) + 2168LL);
    if ( v6 && v6() >= 0 )
    {
      v11 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24) + 2176LL);
      if ( v11 )
      {
        v11();
      }
    }
    gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy(*(_QWORD *)(v3 + 4272));
    GreDeleteFastMutex(*(char **)(v3 + 4272));
    *(_QWORD *)(v3 + 4272) = 0LL;
  }
}
