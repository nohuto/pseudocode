/*
 * XREFs of RtlIsDosDeviceName_U
 * Callers:
 *     <none>
 * Callees:
 *     RtlpIsDosDeviceName_Ustr
 *     wcslen
 */

ULONG RtlIsDosDeviceName_U(PCWSTR DosFileName)
{
  size_t v1; // rax
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  v3.m128i_i64[0] = 0LL;
  v3.m128i_i64[1] = (__int64)DosFileName;
  if ( !DosFileName )
  {
    return RtlpIsDosDeviceName_Ustr(&v3);
  }
  v1 = wcslen(DosFileName);
  if ( v1 <= 0x7FFE )
  {
    v3.m128i_i16[0] = 2 * v1;
    v3.m128i_i16[1] = 2 * v1 + 2;
    return RtlpIsDosDeviceName_Ustr(&v3);
  }
  return 0;
}
