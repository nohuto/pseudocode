/*
 * XREFs of ?RtlLongLongToInt@@YAJ_JPEAH@Z
 * Callers:
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 *     I_MinAsn1MultiplyAndDivide
 *     I_MinAsn1ScanFrac
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLongLongToInt(__int64 a1, int *a2)
{
  __int64 result; // rax

  if ( (unsigned __int64)(a1 + 0x80000000LL) > 0xFFFFFFFF )
  {
    result = 3221225621LL;
    LODWORD(a1) = -1;
  }
  else
  {
    result = 0LL;
  }
  *a2 = a1;
  return result;
}
