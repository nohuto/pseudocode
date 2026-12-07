/*
 * XREFs of ACPIPepEpmNotify
 * Callers:
 *     ACPIPepWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 */

__int64 __fastcall ACPIPepEpmNotify(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 *v3; // rcx
  PVOID P[2]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v6; // [rsp+48h] [rbp+7h] BYREF
  __int128 v7; // [rsp+58h] [rbp+17h] BYREF
  __int128 v8; // [rsp+68h] [rbp+27h]
  __int128 v9; // [rsp+78h] [rbp+37h]

  v2 = -1073741823;
  if ( a2 != -1 )
  {
    v3 = *(__int64 **)(a1 + 760);
    v7 = 0LL;
    P[0] = 0LL;
    LODWORD(v7) = 1;
    WORD5(v7) = 1;
    v8 = 0LL;
    DWORD2(v8) = a2;
    v9 = 0LL;
    LODWORD(v9) = 4;
    v6 = PEP_NOTIFICATIONS_DSM_EPM_UUID;
    v2 = ACPIAmliEvaluateDsm(v3, (__int64)&v6, 0, 2u, &v7, P);
    if ( v2 >= 0 )
    {
      AMLIFreeDataBuffs((__int64)P[0]);
      ExFreePoolWithTag(P[0], 'RpcA');
    }
  }
  return (unsigned int)v2;
}
