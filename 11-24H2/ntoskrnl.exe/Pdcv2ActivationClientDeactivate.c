/*
 * XREFs of Pdcv2ActivationClientDeactivate
 * Callers:
 *     PiPdcDeactivate
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopWin32kActivatorWorker
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline
 *     KeWaitForSingleObject
 *     memset_0
 *     PdcAcquireRwLockExclusive2
 *     PdcPortSendMessageSynchronously
 *     PdcReleaseRwLockExclusive2
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE
 *     PdcWaitForEvent
 *     RtlAvlRemoveNode
 */

__int64 __fastcall Pdcv2ActivationClientDeactivate(int *P)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  NTSTATUS v4; // eax
  int v5; // ebx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  PVOID *v9; // rax
  _BYTE v10[40]; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  char v14; // [rsp+370h] [rbp+270h] BYREF
  LARGE_INTEGER Timeout; // [rsp+378h] [rbp+278h] BYREF

  memset_0(v10, 0, 0x320uLL);
  v2 = 0LL;
  v14 = 0;
  v3 = 0LL;
  if ( !P )
  {
    v5 = -1073741585;
LABEL_13:
    Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(v2, (_DWORD *)v3, v5);
    goto LABEL_14;
  }
  v2 = (__int64)P;
  if ( P[6] != 1094927440 )
  {
    v5 = -1073741585;
    v2 = 0LL;
    goto LABEL_13;
  }
  v3 = *((_QWORD *)P + 4);
  if ( *(_DWORD *)v3 != 843138128 )
  {
    v2 = 0LL;
    v5 = -1073741585;
    v3 = 0LL;
    goto LABEL_13;
  }
  Timeout.QuadPart = -600000000LL;
  while ( 1 )
  {
    v4 = KeWaitForSingleObject(*(PVOID *)(v3 + 8), Executive, 0, 0, &Timeout);
    if ( !v4 )
    {
      break;
    }
    if ( v4 != STATUS_TIMEOUT )
    {
      __fastfail(5u);
    }
  }
  v14 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 24)) == 1 )
  {
    *(_QWORD *)(v3 + 16) = KeGetCurrentThread();
  }
  if ( *(struct _KTHREAD **)(v3 + 16) != KeGetCurrentThread() )
  {
    __fastfail(0x28u);
  }
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v3 + 104) )
  {
    while ( *(int **)(v3 + 120) == P )
    {
      PdcReleaseRwLockExclusive2(v3 + 8, &v14);
      PdcWaitForEvent(*(void **)(v3 + 112));
      PdcAcquireRwLockExclusive2(v3 + 8, &v14);
    }
  }
  if ( !*(_QWORD *)(v3 + 40) )
  {
    v5 = -1073740032;
    goto LABEL_13;
  }
  if ( !*(_DWORD *)(v3 + 4LL * P[14] + 264) )
  {
    v5 = -1073741823;
    goto LABEL_13;
  }
  v13 = *((_QWORD *)P + 75);
  v11 = 13;
  v5 = PdcPortSendMessageSynchronously(*(_EX_RUNDOWN_REF **)(v3 + 40), (__int64)v10);
  if ( v5 < 0 )
  {
    goto LABEL_13;
  }
  v5 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_13;
  }
  v7 = *((_QWORD *)P + 4);
  --*(_DWORD *)(v7 + 4LL * P[14] + 264);
  --*(_DWORD *)(v7 + 260);
  P[6] = 0;
  Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE((__int64)P, (_DWORD *)v3, 0);
  if ( (unsigned int)Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlAvlRemoveNode((unsigned __int64 *)(*((_QWORD *)P + 4) + 96LL), (__int64)P);
  }
  else
  {
    v8 = *(_QWORD **)P;
    if ( *(int **)(*(_QWORD *)P + 8LL) != P || (v9 = (PVOID *)*((_QWORD *)P + 1), *v9 != P) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v8[1] = v9;
  }
  P[6] = 0;
  ExFreePoolWithTag(P, 0);
LABEL_14:
  if ( v14 )
  {
    PdcReleaseRwLockExclusive2(v3 + 8, &v14);
  }
  return (unsigned int)v5;
}
