/*
 * XREFs of GetProtocolProperty @ 0x180158450
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 */

__int64 __fastcall GetProtocolProperty(
        __int16 *a1,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        BYTE *a6)
{
  return GetExtensionProperty(a1, a2, (__int64)L"windows.protocol", a3, a4, a5, a6);
}
