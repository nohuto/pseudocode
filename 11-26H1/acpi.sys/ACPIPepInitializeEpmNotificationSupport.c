/*
 * XREFs of ACPIPepInitializeEpmNotificationSupport
 * Callers:
 *     ACPIBusIrpStartDeviceWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ACPIAmliEvaluateDsm
 *     AcpiDiagTraceEpmInitialization
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIPepCleanupEpmNotificationSupport
 *     AMLIFreeDataBuffs
 */

NTSTATUS __fastcall ACPIPepInitializeEpmNotificationSupport(__int64 a1)
{
  __int64 *v2; // rcx
  int v3; // esi
  __int64 v4; // r8
  __int64 v5; // r9
  PVOID v6; // rdi
  unsigned int v7; // r8d
  __int64 v8; // r9
  signed __int32 v9; // r10d
  unsigned int v10; // eax
  __int64 *v11; // rcx
  PVOID v12; // rdi
  ULONG v13; // ecx
  unsigned __int8 *v14; // rdx
  unsigned __int32 v16; // [rsp+38h] [rbp-79h] BYREF
  PVOID P; // [rsp+40h] [rbp-71h] BYREF
  PPO_EFFECTIVE_POWER_MODE_CALLBACK Callback; // [rsp+48h] [rbp-69h] BYREF
  __int128 v19; // [rsp+50h] [rbp-61h] BYREF
  __int128 v20; // [rsp+60h] [rbp-51h]
  __int128 v21; // [rsp+70h] [rbp-41h]
  __int64 v22[2]; // [rsp+88h] [rbp-29h] BYREF
  signed __int32 *v23; // [rsp+A8h] [rbp-9h]
  __int64 v24; // [rsp+B0h] [rbp-1h]

  Callback = 0LL;
  AcpiGetDriverProxyWrappedEndpoint(&Callback, (__int64)ACPIPepEffectivePowerModeCallback);
  *(_DWORD *)(a1 + 260) = -1;
  *(_DWORD *)(a1 + 264) = -1;
  *(_DWORD *)(a1 + 268) = -1;
  v2 = *(__int64 **)(a1 + 760);
  v16 = 0;
  v19 = 0LL;
  P = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  *(_OWORD *)v22 = PEP_NOTIFICATIONS_DSM_EPM_UUID;
  v3 = ACPIAmliEvaluateDsm(v2, (__int64)v22, 0, 0, &v19, &P);
  if ( v3 < 0 )
  {
    if ( (unsigned int)dword_140089310 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140089310,
        byte_14007B437,
        v4,
        v5,
        2u,
        (_EVENT_DATA_DESCRIPTOR *)v22);
    }
    return AcpiDiagTraceEpmInitialization(a1, v3, v4, v5);
  }
  v6 = P;
  if ( *((_WORD *)P + 1) == 3 )
  {
    v7 = *((_DWORD *)P + 6);
    if ( v7 )
    {
      v8 = 0LL;
      v9 = 0;
      while ( 1 )
      {
        v10 = 4;
        if ( v7 < 4 )
        {
          v10 = v7;
        }
        if ( (unsigned int)v8 >= v10 )
        {
          break;
        }
        v9 |= *(unsigned __int8 *)(*((_QWORD *)P + 4) + v8) << (8 * v8);
        v16 = v9;
        v8 = (unsigned int)(v8 + 1);
      }
    }
  }
  AMLIFreeDataBuffs((__int64)P);
  ExFreePoolWithTag(v6, 'RpcA');
  if ( !_bittest((const signed __int32 *)&v16, 1u) || !_bittest((const signed __int32 *)&v16, 2u) )
  {
    if ( (unsigned int)dword_140089310 <= 5 )
    {
      return AcpiDiagTraceEpmInitialization(a1, v3, v4, v5);
    }
    v14 = (unsigned __int8 *)&dword_14007B365;
    goto LABEL_24;
  }
  *(_BYTE *)(a1 + 257) = 1;
  v11 = *(__int64 **)(a1 + 760);
  v19 = 0LL;
  LODWORD(v19) = 1;
  v20 = 0LL;
  v21 = 0LL;
  WORD5(v19) = 1;
  LODWORD(v21) = 4;
  DWORD2(v20) = 2;
  P = 0LL;
  *(_OWORD *)v22 = PEP_NOTIFICATIONS_DSM_EPM_UUID;
  v3 = ACPIAmliEvaluateDsm(v11, (__int64)v22, 0, 1u, &v19, &P);
  if ( v3 < 0 )
  {
    return AcpiDiagTraceEpmInitialization(a1, v3, v4, v5);
  }
  v12 = P;
  if ( *((_WORD *)P + 1) == 1 )
  {
    *(_DWORD *)(a1 + 260) = *((_DWORD *)P + 4);
  }
  AMLIFreeDataBuffs((__int64)v12);
  ExFreePoolWithTag(v12, 'RpcA');
  v13 = *(_DWORD *)(a1 + 260);
  if ( v13 - 1 > 1 )
  {
    *(_BYTE *)(a1 + 257) = 0;
    if ( (unsigned int)dword_140089310 <= 5 )
    {
      return AcpiDiagTraceEpmInitialization(a1, v3, v4, v5);
    }
    v16 = v13;
    v14 = (unsigned __int8 *)&unk_14007B3CE;
LABEL_24:
    v24 = 4LL;
    v23 = (signed __int32 *)&v16;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140089310, v14, v4, v5, 3u, (_EVENT_DATA_DESCRIPTOR *)v22);
    return AcpiDiagTraceEpmInitialization(a1, v3, v4, v5);
  }
  v3 = PoRegisterForEffectivePowerModeNotifications(
         v13,
         Callback,
         (PVOID)(a1 + 160),
         (PO_EPM_HANDLE *)(a1 + 272),
         *(PDEVICE_OBJECT *)(a1 + 768));
  if ( v3 < 0 )
  {
    *(_BYTE *)(a1 + 257) = 0;
    ACPIPepCleanupEpmNotificationSupport(a1);
    if ( (unsigned int)dword_140089310 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140089310,
        byte_14007B308,
        v4,
        v5,
        2u,
        (_EVENT_DATA_DESCRIPTOR *)v22);
    }
  }
  return AcpiDiagTraceEpmInitialization(a1, v3, v4, v5);
}
