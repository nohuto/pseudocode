/*
 * XREFs of ACPIDevicePowerProcessPhase3
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDeviceCompletePhase3Off
 *     ACPIIsPowerNodeMissingDependencies
 *     AMLIAsyncEvalObject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qsL
 */

__int64 ACPIDevicePowerProcessPhase3()
{
  char v0; // r12
  char v1; // r9
  char v2; // r8
  char *v3; // r15
  __int64 v4; // rax
  __int64 v5; // rbp
  char *v6; // r13
  char *v7; // r14
  char *v8; // r10
  __int32 v9; // edx
  char *v10; // r9
  __int64 v11; // r8
  int v12; // eax
  char v13; // cl
  __int64 v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rsi
  unsigned int v17; // eax
  __int64 v19; // rax
  const char *v20; // rsi
  __int64 v21; // rax
  void *v22; // rdi
  __int64 *v23; // r14
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rax
  int v27; // ebx
  char v28[8]; // [rsp+30h] [rbp-58h]
  __int64 v29; // [rsp+38h] [rbp-50h]
  char v30; // [rsp+90h] [rbp+8h]
  char v31; // [rsp+98h] [rbp+10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x46u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids);
  }
  v0 = 0;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  while ( 2 )
  {
    if ( Phase3PendingOffWorkCount )
    {
      v1 = 1;
      v30 = 1;
    }
    else
    {
      v1 = 0;
      Phase3CurrentOffResourceOrder = -1;
      v30 = 0;
    }
    if ( Phase3PendingOnWorkCount )
    {
      v2 = 1;
      v31 = 1;
    }
    else
    {
      v2 = 0;
      Phase3CurrentOnResourceOrder = 0;
      v31 = 0;
    }
    if ( !Phase3PendingOnWorkCount && !Phase3PendingOffWorkCount )
    {
      v0 = 1;
    }
    v3 = *(char **)AcpiPowerNodeList;
    ++Phase3PendingOnWorkCount;
LABEL_10:
    while ( 2 )
    {
      if ( v3 == AcpiPowerNodeList )
      {
LABEL_20:
        v13 = 0;
        goto LABEL_21;
      }
      v4 = (__int64)v3;
      v5 = (__int64)v3;
      v6 = v3;
      v7 = v3;
      v3 = *(char **)v3;
      if ( v2 )
      {
        if ( (unsigned __int8)v6[40] > (unsigned int)Phase3CurrentOnResourceOrder )
        {
          goto LABEL_20;
        }
        v4 = v5;
      }
      if ( !v1
        || *(unsigned __int8 *)(v4 + 40) <= (unsigned int)Phase3CurrentOffResourceOrder
        || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 64), 1, 1) != 3 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 64), 4, 3) != 3 )
        {
          continue;
        }
        v0 = 0;
        v8 = (char *)*((_QWORD *)v6 + 6);
        v9 = 0;
        if ( v8 == v6 + 48 )
        {
          goto LABEL_47;
        }
        while ( 1 )
        {
          v10 = v8;
          v11 = *((_QWORD *)v8 - 1);
          v8 = *(char **)v8;
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 552), 0, 0) && *(v10 - 16) )
          {
            goto LABEL_44;
          }
          v12 = *(_DWORD *)(v11 + 544);
          if ( v12 == *((_DWORD *)v10 - 5) )
          {
            break;
          }
LABEL_45:
          if ( v8 == v6 + 48 )
          {
            v2 = v31;
            v1 = v30;
LABEL_47:
            _InterlockedExchange((volatile __int32 *)(v5 + 24), v9);
            v19 = *((_QWORD *)v6 + 2);
            if ( (v19 & 0x440) == 0 && ((v19 & 0x2220) != 0 || v9) )
            {
              _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 64), 1, 4);
              ++Phase3PendingOnWorkCount;
              *((_DWORD *)v6 + 17) = 0;
              KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
              if ( (*((_DWORD *)v6 + 4) & 0x2000LL) != 0 )
              {
                v20 = "_RST";
                v21 = 88LL;
                v22 = &ACPIDeviceCompletePhase3Reset;
              }
              else
              {
                v20 = "_ON";
                v21 = 72LL;
                v22 = &ACPIDeviceCompletePhase3On;
              }
              v23 = *(__int64 **)&v7[v21];
              if ( ACPIIsPowerNodeMissingDependencies(v5) )
              {
                v25 = -1073741661;
              }
              else
              {
                v25 = AMLIAsyncEvalObject(v23, 0LL, 0, 0LL, v22, v5);
                v26 = *((_QWORD *)v6 + 2);
                if ( (v26 & 0x2000) != 0 )
                {
                  *((_QWORD *)v6 + 2) = v26 & 0xFFFFFFFFFFFFDFFFuLL;
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v29) = v25;
                WPP_RECORDER_SF_qsL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v24,
                  0xAu,
                  0x47u,
                  (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                  v5,
                  v20,
                  v29);
              }
              if ( v25 != 259 )
              {
                ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64))v22)(v23, v25, 0LL, v5);
              }
              KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
              v2 = v31;
              v1 = v30;
              if ( v25 == 259 && !v31 )
              {
                Phase3CurrentOnResourceOrder = *(unsigned __int8 *)(v5 + 40);
                v2 = 1;
                v31 = 1;
              }
            }
            goto LABEL_10;
          }
        }
        if ( v12 == 4 )
        {
          if ( ((*(_DWORD *)(v11 + 8) & 0x800LL) == 0 || (*(_DWORD *)(v11 + 1008) & 0x10000000) != 0)
            && !*(_BYTE *)(v11 + 665) )
          {
            goto LABEL_45;
          }
        }
        else if ( v12 == 1 )
        {
          *(_BYTE *)(v11 + 665) = 0;
        }
LABEL_44:
        ++v9;
        goto LABEL_45;
      }
      break;
    }
    v13 = 1;
LABEL_21:
    if ( !--Phase3PendingOnWorkCount )
    {
      Phase3CurrentOnResourceOrder = 0;
      goto LABEL_23;
    }
    if ( !v2 )
    {
LABEL_23:
      if ( v3 == AcpiPowerNodeList || v13 )
      {
        do
        {
          ++Phase3PendingOffWorkCount;
          v14 = *(_QWORD *)qword_14008DCF8;
          while ( (char *)v14 != AcpiPowerNodeList )
          {
            v15 = v14;
            v16 = v14;
            v14 = *(_QWORD *)(v14 + 8);
            v17 = *(unsigned __int8 *)(v15 + 40);
            if ( v17 <= Phase3CurrentOffResourceOrder )
            {
              if ( v1 && v17 < Phase3CurrentOffResourceOrder )
              {
                break;
              }
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 64), 1, 4) == 4 )
              {
                ++Phase3PendingOffWorkCount;
                v0 = 0;
                *(_DWORD *)(v15 + 68) = 0;
                KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
                if ( ACPIIsPowerNodeMissingDependencies(v16) )
                {
                  v27 = -1073741661;
                }
                else if ( (AcpiOverrideAttributes & 0x4000000) != 0 && AcpiKsrInProgress )
                {
                  v27 = 0;
                }
                else
                {
                  v27 = AMLIAsyncEvalObject(*(__int64 **)(v15 + 80), 0LL, 0, 0LL, ACPIDeviceCompletePhase3Off, v16);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v28 = v27;
                  WPP_RECORDER_SF_qL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0xAu,
                    0x48u,
                    (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                    v16,
                    *(_QWORD *)v28);
                }
                if ( v27 != 259 )
                {
                  ACPIDeviceCompletePhase3Off(*(_QWORD *)(v15 + 80), v27, 0LL, v16);
                }
                KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
                if ( v27 == 259 )
                {
                  v1 = 1;
                  Phase3CurrentOffResourceOrder = *(unsigned __int8 *)(v15 + 40);
                  v30 = 1;
                }
                else
                {
                  v1 = v30;
                }
              }
            }
          }
          if ( --Phase3PendingOffWorkCount )
          {
            v30 = v1;
            if ( v1 )
            {
              goto LABEL_36;
            }
          }
          else
          {
            v1 = 0;
            Phase3CurrentOffResourceOrder = -1;
            v30 = 0;
          }
        }
        while ( (char *)v14 != AcpiPowerNodeList );
        if ( v0 )
        {
          break;
        }
      }
      continue;
    }
    break;
  }
LABEL_36:
  if ( Phase3PendingOnWorkCount > 0 || Phase3PendingOffWorkCount > 0 )
  {
    v0 = 0;
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  return v0 == 0 ? 0x103 : 0;
}
