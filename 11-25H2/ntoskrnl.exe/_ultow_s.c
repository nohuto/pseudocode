/*
 * XREFs of _ultow_s
 * Callers:
 *     _CmCreateOrdinalInstanceKey
 *     BcdGetElementDataWithFlags
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 *     LocalConvertAclToString
 *     LocalGetStringForRelativeAttribute
 * Callees:
 *     xtow_s
 */

errno_t __cdecl ultow_s(unsigned int Val, wchar_t *DstBuf, size_t SizeInWords, int Radix)
{
  return xtow_s(Val, (__int16 *)DstBuf, SizeInWords, Radix, 0);
}
