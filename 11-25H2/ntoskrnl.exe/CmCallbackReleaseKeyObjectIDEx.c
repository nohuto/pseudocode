/*
 * XREFs of CmCallbackReleaseKeyObjectIDEx
 * Callers:
 *     <none>
 * Callees:
 *     CmpFreeTransientPoolWithTag
 */

void CmCallbackReleaseKeyObjectIDEx(PCUNICODE_STRING ObjectName)
{
  CmpFreeTransientPoolWithTag((void *)ObjectName, 0x624E4D43u);
}
