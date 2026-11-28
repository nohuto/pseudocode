/*
 * XREFs of GetUserDefaultLangID @ 0x18008B310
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
