/*
 * XREFs of NdkpiQueryAdapterInfo @ 0x1401A9930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiQueryAdapterInfo(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 8LL))();
}
