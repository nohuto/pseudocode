/*
 * XREFs of ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 */

__int64 ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus()
{
  ULONG_PTR v0; // r14
  __int64 *v1; // rcx
  int v2; // edi
  void *v3; // r8
  PVOID v4; // rsi
  char *v5; // rdx
  char v6; // bl
  __int64 *v7; // rcx
  __int64 v8; // rdx
  void *v9; // r8
  PVOID v10; // rbx
  PVOID P[2]; // [rsp+38h] [rbp-19h] BYREF
  __int128 v13; // [rsp+48h] [rbp-9h] BYREF
  __int128 v14; // [rsp+58h] [rbp+7h] BYREF
  __int128 v15; // [rsp+68h] [rbp+17h]
  __int128 v16; // [rsp+78h] [rbp+27h]

  v0 = RootDeviceExtension;
  v14 = 0LL;
  v15 = 0LL;
  AcpiStrictS4Supported = 0;
  v16 = 0LL;
  v1 = *(__int64 **)(RootDeviceExtension + 760);
  P[0] = 0LL;
  v13 = STRICT_S4_CHECK_DSM_UUID;
  v2 = ACPIAmliEvaluateDsm(v1, (__int64)&v13, 0, 0, &v14, P);
  if ( v2 < 0 )
  {
    if ( v2 == -1073741772 )
    {
      return 0;
    }
  }
  else
  {
    v4 = P[0];
    if ( *((_WORD *)P[0] + 1) == 3 )
    {
      v5 = (char *)*((_QWORD *)P[0] + 4);
      v6 = *v5;
      AMLIFreeDataBuffs((__int64)P[0], (__int64)v5, v3);
      ExFreePoolWithTag(v4, 'RpcA');
      if ( (v6 & 2) != 0 )
      {
        P[0] = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        v7 = *(__int64 **)(v0 + 760);
        v13 = STRICT_S4_CHECK_DSM_UUID;
        v2 = ACPIAmliEvaluateDsm(v7, (__int64)&v13, 0, 1u, &v14, P);
        if ( v2 >= 0 )
        {
          v10 = P[0];
          if ( *((_WORD *)P[0] + 1) == 1 )
          {
            AcpiStrictS4Supported = *((_QWORD *)P[0] + 2) != 0LL;
          }
          AMLIFreeDataBuffs((__int64)P[0], v8, v9);
          ExFreePoolWithTag(v10, 'RpcA');
        }
      }
    }
  }
  return (unsigned int)v2;
}
