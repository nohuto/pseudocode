/*
 * XREFs of ValidateAddressFamily @ 0x1401AAB18
 * Callers:
 *     InternalGetIpInterfaceTable @ 0x1401AA758 (InternalGetIpInterfaceTable.c)
 *     NetioEnumerateAddress @ 0x1401AAF18 (NetioEnumerateAddress.c)
 *     InternalRegisterChangeNotification @ 0x1401AB50C (InternalRegisterChangeNotification.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAddressFamily(__int16 a1)
{
  return a1 == 2 || a1 == 23 || a1 == 0;
}
