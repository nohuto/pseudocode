/*
 * XREFs of ACPIPepInitializeEpmNotificationSupport
 * Callers:
 *     ACPIBusIrpStartDeviceWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AcpiGetDriverProxyEndpoint
 *     ACPIPepCleanupEpmNotificationSupport
 *     AMLIFreeDataBuffs
 */

int __fastcall ACPIPepInitializeEpmNotificationSupport(__int64 a1)
{
  __int64 v1; // rbx
  __int64 *v3; // rcx
  __int64 v4; // rdx
  void *v5; // r8
  PVOID v6; // rdi
  __int64 v7; // r9
  int v8; // r10d
  int v9; // r14d
  char i; // r11
  unsigned int v11; // eax
  int v12; // eax
  int v13; // r10d
  signed __int32 *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rdx
  void *v17; // r8
  PVOID v18; // rdi
  signed __int32 v20; // [rsp+38h] [rbp-29h] BYREF
  PVOID P; // [rsp+40h] [rbp-21h] BYREF
  PPO_EFFECTIVE_POWER_MODE_CALLBACK Callback[2]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v23; // [rsp+58h] [rbp-9h] BYREF
  __int128 v24; // [rsp+68h] [rbp+7h] BYREF
  __int128 v25; // [rsp+78h] [rbp+17h]
  __int128 v26; // [rsp+88h] [rbp+27h]

  Callback[0] = 0LL;
  v1 = a1 + 160;
  v20 = 0;
  P = 0LL;
  *(_DWORD *)(a1 + 264) = -1;
  *(_DWORD *)(a1 + 268) = -1;
  v3 = *(__int64 **)(a1 + 760);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v23 = PEP_NOTIFICATIONS_DSM_EPM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v3, (__int64)&v23, 0, 0, &v24, &P) >= 0 )
  {
    v6 = P;
    if ( *((_WORD *)P + 1) == 3 )
    {
      v5 = (void *)*((unsigned int *)P + 6);
      if ( (_DWORD)v5 )
      {
        v7 = 0LL;
        v8 = 0;
        v9 = 0;
        for ( i = 0; ; i += 8 )
        {
          v11 = 4;
          if ( (unsigned int)v5 < 4 )
          {
            v11 = (unsigned int)v5;
          }
          if ( (unsigned int)v7 >= v11 )
          {
            break;
          }
          v12 = v8;
          v4 = *(unsigned __int8 *)(v7 + *((_QWORD *)P + 4)) << i;
          v13 = *(unsigned __int8 *)(v7 + *((_QWORD *)P + 4)) << i;
          if ( (unsigned int)v5 >= 4 )
          {
            v12 = v9;
          }
          v7 = (unsigned int)(v7 + 1);
          v8 = v12 | v13;
          v20 = v8;
          v9 = v8;
        }
      }
    }
    AMLIFreeDataBuffs((__int64)P, v4, v5);
    ExFreePoolWithTag(v6, 'RpcA');
  }
  v14 = &v20;
  if ( _bittest(&v20, 1u) )
  {
    v14 = &v20;
    if ( _bittest(&v20, 2u) )
    {
      *(_BYTE *)(v1 + 97) = 1;
    }
  }
  if ( *(_BYTE *)(v1 + 97) )
  {
    v15 = *(__int64 **)(a1 + 760);
    P = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    LODWORD(v24) = 1;
    v26 = 0LL;
    WORD5(v24) = 1;
    LODWORD(v26) = 4;
    DWORD2(v25) = 2;
    v23 = PEP_NOTIFICATIONS_DSM_EPM_UUID;
    if ( (int)ACPIAmliEvaluateDsm(v15, (__int64)&v23, 0, 1u, &v24, &P) >= 0 )
    {
      v18 = P;
      if ( *((_WORD *)P + 1) == 1 )
      {
        *(_DWORD *)(v1 + 100) = *((_DWORD *)P + 4);
      }
      AMLIFreeDataBuffs((__int64)v18, v16, v17);
      ExFreePoolWithTag(v18, 'RpcA');
    }
    LODWORD(v14) = *(_DWORD *)(v1 + 100) - 1;
    if ( (unsigned int)v14 > 1 )
    {
      *(_BYTE *)(v1 + 97) = 0;
    }
    else
    {
      AcpiGetDriverProxyEndpoint(Callback, (__int64)ACPIPepEffectivePowerModeCallback);
      LODWORD(v14) = PoRegisterForEffectivePowerModeNotifications(
                       *(_DWORD *)(v1 + 100),
                       Callback[0],
                       (PVOID)v1,
                       (PO_EPM_HANDLE *)(v1 + 112),
                       *(PDEVICE_OBJECT *)(a1 + 768));
      if ( (int)v14 < 0 )
      {
        *(_BYTE *)(v1 + 97) = 0;
        LODWORD(v14) = ACPIPepCleanupEpmNotificationSupport(a1);
      }
    }
  }
  return (int)v14;
}
