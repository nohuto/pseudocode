/*
 * XREFs of BiSanitizeHandle
 * Callers:
 *     BcdFlushStore
 *     BiCloseStore
 *     BiCreateKey
 *     BiDeleteKey
 *     BiDeleteRegistryValue
 *     BiEnumerateSubKeys
 *     BiGetKeyName
 *     BiGetRegistryValue
 *     BiOpenKey
 *     BiSetRegistryValue
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall BiSanitizeHandle(__int64 a1)
{
  return a1 & 0xFFFFFFFFFFFFFFFDuLL;
}
