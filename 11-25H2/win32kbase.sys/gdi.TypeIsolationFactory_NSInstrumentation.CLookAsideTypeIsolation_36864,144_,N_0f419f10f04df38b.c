/*
 * XREFs of ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SA_NPEAPEAE@Z
 * Callers:
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SA_NPEAPEAE@Z
 * Callees:
 *     ?Create@?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV?$CTypeIsolation@$0JAAA@$0JA@@2@XZ
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SA_NPEAPEAE@Z
 *     ?Destroy@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAA_NXZ
 */

char __fastcall gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<28672,112>>::Create(
        __int64 a1)
{
  char *v2; // rax
  char v3; // di
  _QWORD *Pool2; // rax
  void *v5; // rbx

  v2 = NSInstrumentation::CLookAsideTypeIsolation<36864,144>::Create();
  v3 = 0;
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
    v5 = Pool2;
    if ( Pool2 )
    {
      Pool2[2] = 0LL;
      Pool2[3] = 0LL;
      *((_DWORD *)Pool2 + 8) = 0;
      *((_BYTE *)Pool2 + 36) = 0;
      Pool2[1] = Pool2;
      *Pool2 = Pool2;
      if ( NSInstrumentation::CTypeIsolation<81920,320>::Initialize((__int64)Pool2) )
      {
        *(_QWORD *)(a1 + 32) = v5;
        v3 = gdi::TypeIsolationFactory<NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<28672,112>>::Create(a1);
      }
      else
      {
        NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v5);
      }
    }
    LOBYTE(v2) = v3;
  }
  return (char)v2;
}
