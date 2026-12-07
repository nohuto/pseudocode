/*
 * XREFs of IoQueryInterface
 * Callers:
 *     ExInitializeDeviceAts
 *     ExpShareAddressSpaceWithDevice
 *     HalpDmaGetIommuInterface
 *     HalpGetCacheCoherency
 *     HalpIommuGetDeviceId
 * Callees:
 *     IopQueryInterfaceRecurseUp
 *     PnpQueryInterface
 */

__int64 __fastcall IoQueryInterface(
        _QWORD *a1,
        char a2,
        ULONG_PTR a3,
        USHORT a4,
        USHORT a5,
        struct _NAMED_PIPE_CREATE_PARAMETERS *a6,
        USHORT *a7)
{
  if ( (a2 & 1) != 0 )
  {
    return IopQueryInterfaceRecurseUp((__int64)a1, a3, a4, a5, a6, a7);
  }
  else
  {
    return PnpQueryInterface(a1, a3, a5, a4, a6, a7);
  }
}
