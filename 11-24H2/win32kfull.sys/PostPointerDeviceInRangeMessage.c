/*
 * XREFs of PostPointerDeviceInRangeMessage
 * Callers:
 *     <none>
 * Callees:
 *     PostPointerEventMessage
 */

__int64 __fastcall PostPointerDeviceInRangeMessage(__int64 a1, __int64 a2, unsigned int a3)
{
  return PostPointerEventMessage(a1, 0x239u, a2, a3);
}
