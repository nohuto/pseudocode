/*
 * XREFs of StorpGetNodeAffinity2
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidNtStatusToStorStatus
 */

__int64 __fastcall StorpGetNodeAffinity2(
        __int64 a1,
        unsigned int a2,
        _GROUP_AFFINITY *a3,
        USHORT a4,
        USHORT *GroupAffinitiesRequired)
{
  NTSTATUS NodeActiveAffinity2; // eax

  if ( a2 > 0xFFFF || !a3 || !a4 || !GroupAffinitiesRequired )
  {
    return 3238002694LL;
  }
  NodeActiveAffinity2 = KeQueryNodeActiveAffinity2(a2, a3, a4, GroupAffinitiesRequired);
  return RaidNtStatusToStorStatus(NodeActiveAffinity2);
}
