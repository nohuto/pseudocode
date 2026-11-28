/*
 * XREFs of GetPartialFormCChar @ 0x1800A1F84
 * Callers:
 *     InsertFullWidthFormC @ 0x1800A1E2C (InsertFullWidthFormC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPartialFormCChar(PCWSTR SourceString)
{
  __int64 result; // rax
  LONG v2; // [rsp+48h] [rbp+10h] BYREF
  WCHAR v3; // [rsp+50h] [rbp+18h] BYREF

  v2 = 2;
  if ( RtlNormalizeString(5u, SourceString, 2, &v3, &v2) < 0 )
    return 0LL;
  result = v3;
  if ( v2 != 1 )
    return 0LL;
  return result;
}
