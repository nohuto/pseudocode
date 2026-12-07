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
  __int64 *v3; // rcx
  char v4; // si
  PVOID v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax
  _WORD *v8; // rax
  _DEVICE_OBJECT *v9; // rcx
  PVOID P[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v12; // [rsp+58h] [rbp-19h] BYREF
  __int128 v13; // [rsp+68h] [rbp-9h] BYREF
  __int128 v14; // [rsp+78h] [rbp+7h]
  __int128 v15; // [rsp+88h] [rbp+17h]

  v1 = a1[23];
  P[0] = 0LL;
  *(_WORD *)(v1 + 2320) = 1;
  v3 = (__int64 *)a1[95];
  v4 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v12 = ACPI_EC_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v3, (__int64)&v12, 0, 0, &v13, P) < 0 )
  {
    goto LABEL_13;
  }
  v5 = P[0];
  if ( *((_WORD *)P[0] + 1) != 3 || !*((_DWORD *)P[0] + 6) || (**((_BYTE **)P[0] + 4) & 2) == 0 )
  {
    goto LABEL_14;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  ExFreePoolWithTag(P[0], 'RpcA');
  v6 = (__int64 *)a1[95];
  P[0] = 0LL;
  v12 = ACPI_EC_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v6, (__int64)&v12, 0, 1u, &v13, P) < 0 )
  {
LABEL_13:
    v5 = P[0];
    goto LABEL_14;
  }
  v5 = P[0];
  if ( *((_WORD *)P[0] + 1) == 4 && *((_DWORD *)P[0] + 6) >= 0x58u )
  {
    v7 = *((_QWORD *)P[0] + 4);
    if ( *(_DWORD *)v7 == 1 && *(_WORD *)(v7 + 10) == 3 && *(_DWORD *)(v7 + 32) >= 4u )
    {
      v8 = *(_WORD **)(v7 + 40);
      if ( v8 )
      {
        v4 = 1;
        *(_WORD *)(a1[23] + 2320LL) = *v8;
      }
    }
  }
LABEL_14:
  if ( v5 )
  {
    AMLIFreeDataBuffs((__int64)v5);
    ExFreePoolWithTag(v5, 'RpcA');
  }
  v9 = (_DEVICE_OBJECT *)a1[96];
  if ( v4 )
  {
    return IoSetDevicePropertyData(v9, &DEVPKEY_AcpiDevice_BurstModeThreshold, 0, 0, 5u, 2u, (PVOID)(a1[23] + 2320LL));
  }
  else
  {
    return IoSetDevicePropertyData(v9, &DEVPKEY_AcpiDevice_BurstModeThreshold, 0, 0, 0, 0, 0LL);
  }
}
