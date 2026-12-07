/*
 * XREFs of ACPIEvaluateSpareDsm
 * Callers:
 *     ACPIModuleGetSpareProperties
 *     ACPIModuleIsValidSpare
 *     ACPIQuerySpareDsm
 * Callees:
 *     __security_check_cookie
 *     AMLIEvalNameSpaceObject
 *     memset
 */

__int64 __fastcall ACPIEvaluateSpareDsm(__int64 *a1, unsigned int a2, __int128 *a3, __int64 a4)
{
  __int64 v4; // rbx
  __int128 v8; // xmm0
  int v9; // eax
  __int128 v10; // xmm1
  _BYTE v12[48]; // [rsp+20h] [rbp-99h] BYREF
  _QWORD v13[20]; // [rsp+50h] [rbp-69h] BYREF

  v4 = a2;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)&v12[16] = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  *(_OWORD *)v12 = 0LL;
  *(_OWORD *)&v12[28] = 0LL;
  memset(v13, 0, sizeof(v13));
  LODWORD(v13[3]) = 16;
  WORD1(v13[5]) = 1;
  WORD1(v13[0]) = 3;
  v13[4] = &HOT_REPLACE_DSM_GUID;
  v13[19] = v12;
  v13[7] = 0LL;
  WORD1(v13[10]) = 1;
  v13[12] = v4;
  WORD1(v13[15]) = 4;
  LODWORD(v13[18]) = 48;
  if ( a3 )
  {
    v8 = *a3;
    v9 = *((_DWORD *)a3 + 6);
    *(_DWORD *)v12 = 1;
    v10 = a3[1];
    *(_OWORD *)&v12[8] = v8;
    *(_QWORD *)&v12[40] = *((_QWORD *)a3 + 4);
    *(_OWORD *)&v12[24] = v10;
    if ( v9 )
    {
      LODWORD(v13[18]) = v9 + 8;
    }
  }
  return AMLIEvalNameSpaceObject(
           a1,
           a4,
           4,
           (__int64)v13,
           *(_OWORD *)v12,
           *(_OWORD *)&v12[16],
           *(_QWORD *)&v12[32],
           *(_QWORD *)&v12[40]);
}
