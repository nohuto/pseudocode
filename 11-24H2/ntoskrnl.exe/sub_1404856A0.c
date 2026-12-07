/*
 * XREFs of sub_1404856A0
 * Callers:
 *     sub_14081CFF0
 *     sub_1409B75E4
 * Callees:
 *     sub_140485700
 *     sub_140485774
 */

__int64 __fastcall sub_1404856A0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+2Ch] [rbp-2Ch]
  __int64 v12; // [rsp+3Ch] [rbp-1Ch]

  v11 = 0;
  v9 = a2;
  v10 = a1;
  v12 = a3;
  sub_140485774(&v9, a5, a7);
  sub_140485700((__int64)&v9, a6 - a5, a4);
  return 0LL;
}
