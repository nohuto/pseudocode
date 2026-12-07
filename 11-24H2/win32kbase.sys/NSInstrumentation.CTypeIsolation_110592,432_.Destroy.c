/*
 * XREFs of ?Destroy@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BLAAA@$0BLA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SA_NPEAPEAE@Z
 *     ?Destroy@?$TypeIsolationFactory@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0FAAA@$0JA@@2@V?$CTypeIsolation@$0BLAAA@$0BLA@@2@V?$CTypeIsolation@$0BEAAA@$0KA@@2@V?$CTypeIsolation@$0GAAA@$0GA@@2@V?$CTypeIsolation@$0HAAA@$0HA@@2@@@SAXPEAPEAE@Z
 * Callees:
 *     ??1?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@IEAA@XZ
 */

void __fastcall NSInstrumentation::CTypeIsolation<110592,432>::Destroy(PVOID P)
{
  NSInstrumentation::CTypeIsolation<20480,144>::~CTypeIsolation<20480,144>((__int64)P);
  ExFreePoolWithTag(P, 0);
}
