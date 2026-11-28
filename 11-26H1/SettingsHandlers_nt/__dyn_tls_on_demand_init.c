/*
 * XREFs of __dyn_tls_on_demand_init @ 0x1800115C4
 * Callers:
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800594EC (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ @ 0x18005AAD0 (--1RecursionGuard@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void _dyn_tls_on_demand_init()
{
  _dyn_tls_init(0LL, 2);
}
