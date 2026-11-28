/*
 * XREFs of GetPartialFormCChar @ 0x1801028A8
 * Callers:
 *     InsertFullWidthFormC @ 0x18001E31C (InsertFullWidthFormC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPartialFormCChar(PCWSTR SourceString)
{
  LONG v2; // [rsp+48h] [rbp+10h] BYREF
  WCHAR v3; // [rsp+50h] [rbp+18h] BYREF

  v2 = 2;
  if ( RtlNormalizeString(5u, SourceString, 2, &v3, &v2) >= 0 && v2 == 1 )
    return v3;
  else
    return 0LL;
}
