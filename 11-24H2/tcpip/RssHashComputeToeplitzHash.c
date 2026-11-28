/*
 * XREFs of RssHashComputeToeplitzHash @ 0x1400F2120
 * Callers:
 *     IpRssComputeToeplitzHash @ 0x1400F20A4 (IpRssComputeToeplitzHash.c)
 * Callees:
 *     <none>
 */

__int64 RssHashComputeToeplitzHash(__int16 a1, __int64 a2, __int64 a3, __int16 a4, ...)
{
  unsigned int v4; // edi
  int v6; // esi
  int v7; // eax
  int v8; // esi
  __int16 v10; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+50h] [rbp+28h] BYREF

  va_start(va, a4);
  v10 = a4;
  v4 = 4;
  if ( a1 != 2 )
    v4 = 16;
  v6 = RtlComputeToeplitzHash(RssToeplitzHashContext, a2, v4, v4);
  v7 = RtlComputeToeplitzHash(RssToeplitzHashContext, a3, v4, 0LL);
  v8 = RtlComputeToeplitzHash(RssToeplitzHashContext, va, 2LL, 2 * v4) ^ v7 ^ v6;
  return v8 ^ (unsigned int)RtlComputeToeplitzHash(RssToeplitzHashContext, &v10, 2LL, 2 * v4 + 2);
}
