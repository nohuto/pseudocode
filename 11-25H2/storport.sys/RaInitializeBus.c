/*
 * XREFs of RaInitializeBus
 * Callers:
 *     NvmeAdapterConfigureResources
 *     RaidAdapterConfigureResources
 *     RaidAdapterHack
 * Callees:
 *     RaQueryInterface
 */

__int64 __fastcall RaInitializeBus(bool *a1, _DEVICE_OBJECT *a2)
{
  __int64 result; // rax

  result = RaQueryInterface(a2, (unsigned __int64)&GUID_BUS_INTERFACE_STANDARD, 0x40u, 1u, (__int64)(a1 + 8));
  *a1 = (int)result >= 0;
  return result;
}
