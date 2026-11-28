/*
 * XREFs of GetProtocolAumid @ 0x180158420
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 */

__int64 __fastcall GetProtocolAumid(__int16 *a1, const WCHAR *a2, unsigned int a3, unsigned __int16 *a4)
{
  return GetExtensionApplicationUserModelId(a1, L"windows.protocol", a2, a3, a4);
}
