/*
 * XREFs of HalpGetMicrocodePatchRecord
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     HalpGetCurrentMicrocodePlatform
 *     PrExtExtractDataRecordTable
 *     PrExtGetRecord
 */

__int64 __fastcall HalpGetMicrocodePatchRecord(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int Record; // ecx
  unsigned int v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+28h] BYREF

  v10 = 0LL;
  v13 = 0;
  v9 = 0;
  v11 = 0LL;
  v12 = 0LL;
  result = HalpGetCurrentMicrocodePlatform();
  if ( (int)result >= 0 )
  {
    if ( (int)PrExtExtractDataRecordTable(*(char **)(v6 + 48), &v10, &v13) >= 0 )
    {
      Record = PrExtGetRecord(v10, v13, v7, &v11, &v12, &v9);
      result = 3221225485LL;
      if ( Record != -1073741811 )
      {
        *a2 = v11;
        *a3 = v12;
        return Record;
      }
    }
    else
    {
      return 3221225473LL;
    }
  }
  return result;
}
