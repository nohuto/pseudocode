/*
 * XREFs of GetUserDefaultLangID @ 0x18010D0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LANGID __stdcall GetUserDefaultLangID()
{
  return GetUserDefaultLCID();
}
