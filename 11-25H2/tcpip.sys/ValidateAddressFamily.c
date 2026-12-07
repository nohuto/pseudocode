/*
 * XREFs of ValidateAddressFamily
 * Callers:
 *     InternalGetIpInterfaceTable
 *     InternalRegisterChangeNotification
 *     NetioEnumerateAddress
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAddressFamily(__int16 a1)
{
  return a1 == 2 || a1 == 23 || a1 == 0;
}
