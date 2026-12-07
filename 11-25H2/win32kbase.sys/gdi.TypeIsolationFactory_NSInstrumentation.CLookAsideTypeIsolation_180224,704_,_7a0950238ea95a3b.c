/*
 * XREFs of ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SA_NPEAPEAE@Z
 * Callers:
 *     ?InitializeTypeIsolation@@YA_NXZ
 * Callees:
 *     ?Create@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@gdi@@SA_NPEAPEAE@Z
 *     ?Destroy@?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@QEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAA_NXZ
 *     memset
 */

char __fastcall gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<28672,112>>::Create(
        _QWORD *a1)
{
  char *Pool2; // rax
  char v3; // bl
  _QWORD *v4; // rdi
  void *v6; // rax
  _QWORD *v7; // rax
  void *v8; // rdi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x90uLL, 'osiU');
  v3 = 0;
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  memset(Pool2 + 37, 0, 0x6BuLL);
  v4[2] = 0LL;
  v4[3] = 0LL;
  *((_DWORD *)v4 + 8) = 0;
  *((_BYTE *)v4 + 36) = 0;
  v4[1] = v4;
  *v4 = v4;
  if ( !NSInstrumentation::CLookAsideTypeIsolation<180224,704>::Initialize((__int64)v4) )
  {
    NSInstrumentation::CLookAsideTypeIsolation<180224,704>::Destroy(v4);
    return 0;
  }
  *a1 = v4;
  v6 = NSInstrumentation::CTypeIsolation<40960,160>::Create();
  if ( v6 )
  {
    a1[2] = v6;
    v7 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
    v8 = v7;
    if ( v7 )
    {
      v7[2] = 0LL;
      v7[3] = 0LL;
      *((_DWORD *)v7 + 8) = 0;
      *((_BYTE *)v7 + 36) = 0;
      v7[1] = v7;
      *v7 = v7;
      if ( NSInstrumentation::CTypeIsolation<49152,192>::Initialize((__int64)v7) )
      {
        a1[3] = v8;
        return gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<28672,112>>::Create((__int64)a1);
      }
      else
      {
        NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v8);
      }
    }
  }
  return v3;
}
