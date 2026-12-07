/*
 * XREFs of RtlImageNtHeaderEx_ExceptionFilter
 * Callers:
 *     RtlImageNtHeaderEx
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlImageNtHeaderEx_ExceptionFilter(char a1)
{
  return (a1 & 2) == 0;
}
