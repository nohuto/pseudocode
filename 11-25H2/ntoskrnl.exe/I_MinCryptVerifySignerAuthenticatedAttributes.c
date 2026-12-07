/*
 * XREFs of I_MinCryptVerifySignerAuthenticatedAttributes
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     I_MinAsn1ParseSingleAttribute
 *     MinAsn1ExtractContent
 *     MinCryptHashMemory
 *     RtlCompareMemory
 */

__int64 __fastcall I_MinCryptVerifySignerAuthenticatedAttributes(__int32 a1, _OWORD *a2, int *a3, __int64 a4)
{
  __int64 v8; // rbx
  char v10; // [rsp+30h] [rbp-38h] BYREF
  unsigned int Length[3]; // [rsp+34h] [rbp-34h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp-10h]

  v12 = 0LL;
  memset(Length, 0, sizeof(Length));
  v10 = 49;
  if ( !I_MinAsn1ParseSingleAttribute((__int64)&qword_140B51508, a4, (__int64)a3, &v12) )
  {
    return 3221226536LL;
  }
  if ( (int)MinAsn1ExtractContent(*((_BYTE **)&v12 + 1), v12, Length, &Length[1]) < 0 )
  {
    return 3221226536LL;
  }
  if ( *a3 != Length[0] )
  {
    return 3221226536LL;
  }
  v8 = Length[0];
  if ( RtlCompareMemory(a2, *(const void **)&Length[1], Length[0]) != v8 )
  {
    return 3221226536LL;
  }
  *((_QWORD *)&v12 + 1) = &v10;
  LODWORD(v12) = 1;
  v14 = *(_QWORD *)(a4 + 8) + 1LL;
  v13 = *(_DWORD *)a4 - 1;
  return MinCryptHashMemory(a1, 2u, (__int64)&v12, a2, a3);
}
