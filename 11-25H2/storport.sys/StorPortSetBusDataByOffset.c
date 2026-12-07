/*
 * XREFs of StorPortSetBusDataByOffset
 * Callers:
 *     StorPortSetBusDataByOffsetVrfy
 * Callees:
 *     RaidpPortGetAdapter
 *     RaSetBusData
 */

__int64 __fastcall StorPortSetBusDataByOffset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  int *v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h]
  int *v13; // [rsp+30h] [rbp-18h] BYREF
  int *v14; // [rsp+38h] [rbp-10h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  RaidpPortGetAdapter(a1, &v13, &v14);
  if ( v13 )
  {
    v9 = v13 + 194;
LABEL_6:
    LODWORD(v12) = a7;
    return (unsigned int)RaSetBusData((__int64)v9, v8, a5, a6, v12);
  }
  if ( v14 )
  {
    v10 = *((_QWORD *)v14 + 73);
    if ( v10 )
    {
      v9 = (int *)(v10 + 16);
      goto LABEL_6;
    }
  }
  return v7;
}
