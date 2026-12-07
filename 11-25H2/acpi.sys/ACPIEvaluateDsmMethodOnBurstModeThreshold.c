/*
 * XREFs of ACPIEvaluateDsmMethodOnBurstModeThreshold
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 */

NTSTATUS __fastcall ACPIEvaluateDsmMethodOnBurstModeThreshold(_QWORD *a1)
{
  __int64 v1; // rax
  char v3; // si
  __int64 *v4; // rcx
  __int64 v5; // rdx
  void *v6; // r8
  PVOID v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // rax
  _WORD *v10; // rax
  _DEVICE_OBJECT *v11; // rcx
  PVOID P[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v14; // [rsp+50h] [rbp-9h] BYREF
  DEVPROPTYPE v15[4]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v16; // [rsp+70h] [rbp+17h]
  __int128 v17; // [rsp+80h] [rbp+27h]

  v1 = a1[23];
  P[0] = 0LL;
  *(_WORD *)(v1 + 2312) = 1;
  v3 = 0;
  v4 = (__int64 *)a1[95];
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = BURST_MODE_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v4, (__int64)&v14, 0, 0, v15, P) < 0 )
  {
    goto LABEL_13;
  }
  v7 = P[0];
  if ( *((_WORD *)P[0] + 1) != 3 || !*((_DWORD *)P[0] + 6) || (**((_BYTE **)P[0] + 4) & 2) == 0 )
  {
    goto LABEL_14;
  }
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  ExFreePoolWithTag(P[0], 'RpcA');
  v8 = (__int64 *)a1[95];
  P[0] = 0LL;
  v14 = BURST_MODE_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v8, (__int64)&v14, 0, 1u, v15, P) < 0 )
  {
LABEL_13:
    v7 = P[0];
    goto LABEL_14;
  }
  v7 = P[0];
  if ( *((_WORD *)P[0] + 1) == 4 && *((_DWORD *)P[0] + 6) >= 0x58u )
  {
    v9 = *((_QWORD *)P[0] + 4);
    if ( *(_DWORD *)v9 == 1 && *(_WORD *)(v9 + 10) == 3 && *(_DWORD *)(v9 + 32) >= 2u )
    {
      v10 = *(_WORD **)(v9 + 40);
      if ( v10 )
      {
        v3 = 1;
        *(_WORD *)(a1[23] + 2312LL) = *v10;
      }
    }
  }
LABEL_14:
  if ( v7 )
  {
    AMLIFreeDataBuffs((__int64)v7, v5, v6);
    ExFreePoolWithTag(v7, 'RpcA');
  }
  v11 = (_DEVICE_OBJECT *)a1[96];
  if ( v3 )
  {
    return IoSetDevicePropertyData(v11, &DEVPKEY_AcpiDevice_BurstModeThreshold, 0, 0, 5u, 2u, (PVOID)(a1[23] + 2312LL));
  }
  else
  {
    return IoSetDevicePropertyData(v11, &DEVPKEY_AcpiDevice_BurstModeThreshold, 0, 0, 0, 0, 0LL);
  }
}
