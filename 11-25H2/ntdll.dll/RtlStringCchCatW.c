/*
 * XREFs of RtlStringCchCatW
 * Callers:
 *     RtlpOpenAndMapCustomCultureFile
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     RtlStringCopyWorkerW
 *     RtlStringLengthWorkerW_0
 */

__int64 __fastcall RtlStringCchCatW(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r11
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return 3221225485LL;
  }
  result = RtlStringLengthWorkerW_0(a1, a2, &v7);
  if ( (int)result >= 0 )
  {
    return RtlStringCopyWorkerW(&a1[v7], v6 - v7, 0LL, a3);
  }
  return result;
}
