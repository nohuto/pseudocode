/*
 * XREFs of PoSetPowerLimitValue
 * Callers:
 *     <none>
 * Callees:
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerLimitRequestValueUpdate
 *     PopEvaluatePowerLimitChange
 *     PopReleaseRwLock
 *     PopUpdatePowerLimitTimeTracking
 */

NTSTATUS PoSetPowerLimitValue(
        PVOID PowerLimitRequest,
        PCOUNTED_REASON_CONTEXT Reason,
        ULONG ValueCount,
        PPOWER_LIMIT_VALUE Values)
{
  PPOWER_LIMIT_VALUE v4; // r15
  ULONG v5; // esi
  _QWORD *v7; // rdi
  NTSTATUS v8; // ebx
  int v9; // eax
  __int64 v10; // rbp
  char v11; // r13
  ULONG i; // r14d
  unsigned int v13; // r8d
  _POWER_LIMIT_VALUE *v14; // rsi
  __int64 v15; // r11
  __int64 v16; // r15
  __int64 v17; // r12
  unsigned int TargetValue; // r9d
  __int64 v19; // rcx
  unsigned int TimeParameter; // edx
  _QWORD *v22; // [rsp+70h] [rbp+8h] BYREF
  ULONG v23; // [rsp+80h] [rbp+18h]
  PPOWER_LIMIT_VALUE v24; // [rsp+88h] [rbp+20h]

  v24 = Values;
  v23 = ValueCount;
  v4 = Values;
  v22 = 0LL;
  v5 = ValueCount;
  v7 = 0LL;
  if ( !PowerLimitRequest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Reason )
  {
    v9 = PoCaptureReasonContext((__int64)Reason, 0, 0LL, 1, 0LL, (__int64 *)&v22);
    v7 = v22;
    if ( v9 < 0 )
    {
      v7 = 0LL;
    }
  }
  v10 = *((_QWORD *)PowerLimitRequest + 8);
  PopAcquireRwLockExclusive((unsigned __int64 *)(v10 + 32));
  if ( *((_BYTE *)PowerLimitRequest + 16) && *(_BYTE *)(v10 + 48) )
  {
    v11 = 0;
    for ( i = 0; i < v5; ++i )
    {
      v13 = 0;
      v14 = &v4[i];
      while ( 1 )
      {
        if ( v13 >= *((_DWORD *)PowerLimitRequest + 8) )
        {
          v8 = STATUS_NOT_SUPPORTED;
          goto LABEL_33;
        }
        v15 = *((_QWORD *)PowerLimitRequest + 5);
        v16 = 2LL * v13;
        v17 = v13;
        if ( v14->Type == *(_DWORD *)(v15 + 16LL * v13) && v14->DomainId == *(_DWORD *)(v15 + 16LL * v13 + 4) )
        {
          break;
        }
        ++v13;
      }
      TargetValue = v14->TargetValue;
      v19 = *(_QWORD *)(v10 + 80);
      if ( TargetValue != -1
        && (TargetValue < *(_DWORD *)(v19 + 36LL * v13 + 12) || TargetValue > *(_DWORD *)(v19 + 36LL * v13 + 8))
        || (*(_DWORD *)(v19 + 36LL * v13 + 32) & 1) != 0
        && (TimeParameter = v14->TimeParameter, TimeParameter != -1)
        && (TimeParameter < *(_DWORD *)(v19 + 36LL * v13 + 16) || TimeParameter > *(_DWORD *)(v19 + 36LL * v13 + 20)) )
      {
        v8 = STATUS_INVALID_PARAMETER;
        goto LABEL_33;
      }
      if ( TargetValue != *(_DWORD *)(v15 + 16LL * v13 + 8)
        || (*(_DWORD *)(v19 + 36LL * v13 + 32) & 1) != 0 && v14->TimeParameter != *(_DWORD *)(v15 + 16LL * v13 + 12) )
      {
        PopUpdatePowerLimitTimeTracking((__int64)PowerLimitRequest, v13);
        v11 = 1;
        *(_DWORD *)(*((_QWORD *)PowerLimitRequest + 5) + 8 * v16 + 8) = v14->TargetValue;
        *(_DWORD *)(*((_QWORD *)PowerLimitRequest + 5) + 16 * v17 + 12) = v14->TimeParameter;
      }
      v5 = v23;
      v4 = v24;
    }
    if ( v11 )
    {
      PopDiagTracePowerLimitRequestValueUpdate((__int64)PowerLimitRequest, (__int64)v7);
      PopEvaluatePowerLimitChange(v10);
    }
    v8 = 0;
  }
  else
  {
    v8 = STATUS_TOO_LATE;
  }
LABEL_33:
  if ( v7 )
  {
    PoDestroyReasonContext(v7);
  }
  PopReleaseRwLock((signed __int64 *)(v10 + 32));
  return v8;
}
