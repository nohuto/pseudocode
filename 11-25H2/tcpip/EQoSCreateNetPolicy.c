/*
 * XREFs of EQoSCreateNetPolicy @ 0x14016CE68
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x14016CB60 (EQoSCreateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x14016CDA4 (EQoSCreateNetBlockWithUninitializedNetPolicies.c)
 *     EQoSSetNetPolicy @ 0x14016DEA8 (EQoSSetNetPolicy.c)
 */

__int64 __fastcall EQoSCreateNetPolicy(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v9; // r9d
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // rbx
  int v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF
  int v16; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v13 = 0;
  if ( a1 )
    v9 = *a1;
  else
    v9 = 0;
  result = EQoSCreateNetBlockWithUninitializedNetPolicies(a2, a3, 1, v9, &v14, &v15, &v16);
  if ( (int)result >= 0 )
  {
    v12 = v14;
    ((void (__fastcall *)(__int64, __int64, __int64, int *, unsigned __int16 *, __int64, __int64, __int64))EQoSSetNetPolicy)(
      v14 + 40,
      v15,
      v11,
      &v13,
      a1,
      a4,
      a5,
      a6);
    *a7 = v12;
    return 0LL;
  }
  return result;
}
