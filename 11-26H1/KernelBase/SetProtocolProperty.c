/*
 * XREFs of SetProtocolProperty @ 0x18009C1F0
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x18009AC40 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(
        __int16 *a1,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  return SetExtensionProperty(a1, a2, (__int64)L"windows.protocol", a3, a4, a5);
}
