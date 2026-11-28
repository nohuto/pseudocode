/*
 * XREFs of ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1801CFBE0
 * Callers:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1805A118C (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<_AdapterInfo>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(32, 3);
  *a1 = v2;
  return v2 != 0LL;
}
