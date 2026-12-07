/*
 * XREFs of ?InitializeTypeIsolation@@YA_NXZ
 * Callers:
 *     HmgCreate
 * Callees:
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SA_NPEAPEAE@Z
 *     _guard_dispatch_icall
 *     PALLOCMEM
 */

bool __fastcall InitializeTypeIsolation(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 (*v13)(void); // rax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v3 = (_QWORD *)PALLOCMEM(0x40uLL, 1869834581LL, v2);
  *(_QWORD *)(v1 + 4272) = v3;
  if ( !v3
    || !gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<28672,112>>::Create(v3) )
  {
    return 0;
  }
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v6, v7) + 24) + 2152LL);
  if ( !v8 || v8() < 0 )
  {
    return 1;
  }
  v13 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 24) + 2160LL);
  if ( v13 )
  {
    LODWORD(v13) = v13();
  }
  return (_DWORD)v13 != 0;
}
