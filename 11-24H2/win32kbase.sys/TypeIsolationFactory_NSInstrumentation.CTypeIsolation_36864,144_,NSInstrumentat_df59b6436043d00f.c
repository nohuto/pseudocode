/*
 * XREFs of ?Destroy@?$TypeIsolationFactory@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0FAAA@$0JA@@2@V?$CTypeIsolation@$0BLAAA@$0BLA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SAXPEAPEAE@Z
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?Destroy@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 */

void __fastcall TypeIsolationFactory<NSInstrumentation::CTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<20480,144>,NSInstrumentation::CTypeIsolation<110592,432>,NSInstrumentation::CTypeIsolation<81920,160>,NSInstrumentation::CTypeIsolation<24576,96>,NSInstrumentation::CTypeIsolation<28672,112>>::Destroy(
        __int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v2);
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v3);
  }
  v4 = *(void **)(a1 + 48);
  if ( v4 )
  {
    NSInstrumentation::CTypeIsolation<110592,432>::Destroy(v4);
  }
  v5 = *(void **)(a1 + 16);
  if ( v5 )
  {
    NSInstrumentation::CTypeIsolation<110592,432>::Destroy(v5);
  }
  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v6);
  }
  v7 = *(void **)(a1 + 32);
  if ( v7 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v7);
  }
  v8 = *(void **)(a1 + 40);
  if ( v8 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v8);
  }
}
