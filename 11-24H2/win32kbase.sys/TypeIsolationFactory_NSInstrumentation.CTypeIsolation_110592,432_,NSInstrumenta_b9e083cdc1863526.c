/*
 * XREFs of ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 * Callers:
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BLAAA@$0BLA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 * Callees:
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 *     ?Destroy@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAA_NXZ
 */

char __fastcall TypeIsolationFactory<NSInstrumentation::CTypeIsolation<110592,432>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Create(
        __int64 a1)
{
  _QWORD *Pool2; // rax
  char v3; // di
  void *v4; // rbx
  _QWORD *v6; // rax
  void *v7; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v3 = 0;
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_BYTE *)Pool2 + 36) = 0;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  if ( !NSInstrumentation::CTypeIsolation<110592,432>::Initialize((__int64)Pool2) )
  {
    NSInstrumentation::CTypeIsolation<110592,432>::Destroy(v4);
    return 0;
  }
  *(_QWORD *)(a1 + 16) = v4;
  v6 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[3] = 0LL;
    *((_DWORD *)v6 + 8) = 0;
    *((_BYTE *)v6 + 36) = 0;
    v6[1] = v6;
    *v6 = v6;
    if ( NSInstrumentation::CTypeIsolation<81920,160>::Initialize((__int64)v6) )
    {
      *(_QWORD *)(a1 + 24) = v7;
      return TypeIsolationFactory<NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Create(a1);
    }
    else
    {
      NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v7);
    }
  }
  return v3;
}
