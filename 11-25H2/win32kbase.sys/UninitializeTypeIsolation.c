/*
 * XREFs of ?UninitializeTypeIsolation@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?Destroy@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SAXPEAPEAE@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall UninitializeTypeIsolation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  void (*v14)(void); // rax

  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( *(_QWORD *)(v6 + 4272) )
  {
    v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v7, v8) + 24) + 2168LL);
    if ( v9 && v9() >= 0 )
    {
      v14 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 24) + 2176LL);
      if ( v14 )
      {
        v14();
      }
    }
    gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy(*(_QWORD *)(v6 + 4272));
    GreDeleteFastMutex(*(char **)(v6 + 4272));
    *(_QWORD *)(v6 + 4272) = 0LL;
  }
}
