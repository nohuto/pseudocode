/*
 * XREFs of GetFolderType @ 0x180197920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

GUID *__fastcall GetFolderType(GUID *a1)
{
  GUID *result; // rax

  result = a1;
  *a1 = FOLDERTYPEID_Invalid;
  return result;
}
