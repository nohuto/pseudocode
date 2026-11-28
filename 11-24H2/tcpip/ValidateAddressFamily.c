/*
 * XREFs of ValidateAddressFamily @ 0x1401AACC8
 * Callers:
 *     InternalGetIpInterfaceTable @ 0x1401AA908 (InternalGetIpInterfaceTable.c)
 *     NetioEnumerateAddress @ 0x1401AB0C8 (NetioEnumerateAddress.c)
 *     InternalRegisterChangeNotification @ 0x1401AB6BC (InternalRegisterChangeNotification.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAddressFamily(__int16 a1)
{
  return a1 == 2 || a1 == 23 || a1 == 0;
}
