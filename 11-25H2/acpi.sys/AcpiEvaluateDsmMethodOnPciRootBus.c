/*
 * XREFs of AcpiEvaluateDsmMethodOnPciRootBus
 * Callers:
 *     PciGetRootBusCapability
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 */

__int64 __fastcall AcpiEvaluateDsmMethodOnPciRootBus(__int64 a1, _BYTE *a2)
{
  __int64 *v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  void *v8; // r8
  PVOID v9; // rdi
  __int64 *v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  PVOID P[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v15; // [rsp+40h] [rbp-29h] BYREF
  __int128 v16; // [rsp+50h] [rbp-19h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h]
  __int128 v18; // [rsp+70h] [rbp+7h]

  DWORD1(v16) = 0;
  P[0] = 0LL;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 184), 0, 0) & 4) != 0 )
  {
    *a2 = *(_BYTE *)(a1 + 224);
    return 0LL;
  }
  v5 = *(__int64 **)(a1 + 760);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v15 = PCI_ROOT_BUS_DSM_UUID;
  v7 = ACPIAmliEvaluateDsm(v5, (__int64)&v15, 1u, 0, &v16, P);
  _InterlockedOr((volatile signed __int32 *)(a1 + 184), 4u);
  v9 = P[0];
  if ( v7 >= 0 )
  {
    if ( *((_WORD *)P[0] + 1) == 3 && *((_DWORD *)P[0] + 6) && (**((_BYTE **)P[0] + 4) & 0x10) != 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      AMLIFreeDataBuffs((__int64)P[0], v6, v8);
      ExFreePoolWithTag(v9, 'RpcA');
      v10 = *(__int64 **)(a1 + 760);
      P[0] = 0LL;
      v15 = PCI_ROOT_BUS_DSM_UUID;
      v11 = ACPIAmliEvaluateDsm(v10, (__int64)&v15, 1u, 4u, &v16, P);
      v9 = P[0];
      v7 = v11;
      if ( v11 < 0 )
      {
LABEL_23:
        AMLIFreeDataBuffs((__int64)v9, v6, v8);
        goto LABEL_24;
      }
      if ( *((_WORD *)P[0] + 1) == 4 && *((_DWORD *)P[0] + 6) >= 0x58u )
      {
        v12 = *((_QWORD *)P[0] + 4);
        if ( *(_DWORD *)v12 == 2
          && *(_WORD *)(v12 + 10) == 1
          && *(_QWORD *)(v12 + 24) == 1LL
          && *(_WORD *)(v12 + 50) == 3
          && *(_DWORD *)(v12 + 72) >= 0x18u )
        {
          v13 = *(_QWORD *)(v12 + 80);
          if ( v13 )
          {
            if ( *(_WORD *)v13 == 1
              && !*(_WORD *)(v13 + 2)
              && *(_DWORD *)(v13 + 4) >= 0x18u
              && *(_WORD *)(v13 + 8) == 1
              && *(_WORD *)(v13 + 10) >= 0x10u )
            {
              *(_BYTE *)(a1 + 224) = 1;
              v7 = 0;
              *(_OWORD *)(a1 + 226) = *(_OWORD *)(v13 + 8);
              *a2 = 1;
              goto LABEL_23;
            }
          }
        }
      }
    }
    v7 = -1073741823;
    goto LABEL_23;
  }
LABEL_24:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'RpcA');
  }
  return (unsigned int)v7;
}
