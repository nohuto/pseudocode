/*
 * XREFs of ACPIEvaluateDsmEmcaMethodOnRootBus
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 */

__int64 __fastcall ACPIEvaluateDsmEmcaMethodOnRootBus(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 *v4; // rcx
  _BYTE *v5; // rdx
  int v6; // esi
  void *v7; // r8
  PVOID v8; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rdx
  void *v11; // r8
  PVOID v12; // rbx
  PVOID P[2]; // [rsp+38h] [rbp-19h] BYREF
  __int128 v15; // [rsp+48h] [rbp-9h] BYREF
  __int128 v16; // [rsp+58h] [rbp+7h] BYREF
  __int128 v17; // [rsp+68h] [rbp+17h]
  __int128 v18; // [rsp+78h] [rbp+27h]

  v2 = RootDeviceExtension;
  P[0] = 0LL;
  *(_OWORD *)a2 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v4 = *(__int64 **)(v2 + 760);
  v15 = EMCA_DSM_UUID;
  v6 = ACPIAmliEvaluateDsm(v4, (__int64)&v15, 0, 0, &v16, P);
  if ( v6 >= 0 )
  {
    v8 = P[0];
    if ( *((_WORD *)P[0] + 1) == 3 )
    {
      v5 = (_BYTE *)*((_QWORD *)P[0] + 4);
      LOBYTE(v7) = *v5;
      *(_BYTE *)a2 = *v5;
    }
    AMLIFreeDataBuffs((__int64)v8, (__int64)v5, v7);
    ExFreePoolWithTag(v8, 'RpcA');
    if ( *(_BYTE *)a2 == 3 )
    {
      P[0] = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v9 = *(__int64 **)(v2 + 760);
      v15 = EMCA_DSM_UUID;
      v6 = ACPIAmliEvaluateDsm(v9, (__int64)&v15, 0, 1u, &v16, P);
      if ( v6 >= 0 )
      {
        v12 = P[0];
        if ( *((_WORD *)P[0] + 1) == 1 )
        {
          *(_QWORD *)(a2 + 8) = *((_QWORD *)P[0] + 2);
        }
        AMLIFreeDataBuffs((__int64)v12, v10, v11);
        ExFreePoolWithTag(v12, 'RpcA');
      }
    }
  }
  return (unsigned int)v6;
}
