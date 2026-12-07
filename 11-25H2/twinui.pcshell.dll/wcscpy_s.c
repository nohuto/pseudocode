/*
 * XREFs of wcscpy_s
 * Callers:
 *     ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscpy_s((__int64)Destination, SizeInWords, (__int64)Source);
}
