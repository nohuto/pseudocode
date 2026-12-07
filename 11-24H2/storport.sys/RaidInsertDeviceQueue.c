/*
 * XREFs of RaidInsertDeviceQueue
 * Callers:
 *     RaidStartIoPacket
 * Callees:
 *     __security_check_cookie
 *     Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuqqd_EtwWriteTransfer
 *     RiDisableDeviceQueueFastPath
 *     RiEnqueueDeviceQueue
 *     RiFastInsertDeviceQueue
 *     RiGetEnqueueReason
 *     RiTryEnableDeviceQueueFastPath
 */

__int64 __fastcall RaidInsertDeviceQueue(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        char a5,
        LARGE_INTEGER *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  LARGE_INTEGER v9; // rbx
  char v12; // cl
  char v13; // r8
  char v14; // dl
  char v15; // r8
  char v16; // dl
  char v17; // r8
  char v18; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  char v20; // cl
  char v21; // al
  int v22; // r15d
  KIRQL v23; // di
  bool v25; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  char v27; // cl
  __int128 v28; // rax
  int v29; // r8d
  int v30; // ecx
  __int64 v31; // [rsp+20h] [rbp-79h]
  __int64 v32; // [rsp+28h] [rbp-71h]
  __int64 v33; // [rsp+30h] [rbp-69h]
  _BYTE v34[4]; // [rsp+50h] [rbp-49h] BYREF
  int EnqueueReason; // [rsp+54h] [rbp-45h] BYREF
  int v36; // [rsp+58h] [rbp-41h] BYREF
  LARGE_INTEGER v37; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER *v38; // [rsp+68h] [rbp-31h]
  _DWORD *v39; // [rsp+70h] [rbp-29h]
  _DWORD *v40; // [rsp+78h] [rbp-21h]
  GUID Guid; // [rsp+80h] [rbp-19h] BYREF

  v38 = a6;
  v9.QuadPart = 0LL;
  v39 = a7;
  v12 = *(_BYTE *)(a2 + 142);
  v40 = a8;
  EnqueueReason = 0;
  v34[0] = 0;
  v25 = (a3 & 2) == 0;
  v13 = v12 | 2;
  Guid = 0LL;
  if ( v25 )
  {
    v13 = v12 & 0xFD;
  }
  v37.QuadPart = 0LL;
  v36 = 0;
  v14 = v13 | 4;
  if ( (a3 & 4) == 0 )
  {
    v14 = v13 & 0xFB;
  }
  v15 = v14 | 1;
  if ( (a3 & 1) == 0 )
  {
    v15 = v14 & 0xFE;
  }
  v16 = v15 | 8;
  if ( (a3 & 8) == 0 )
  {
    v16 = v15 & 0xF7;
  }
  v17 = v16 | 0x20;
  if ( (a3 & 0x10) == 0 )
  {
    v17 = v16 & 0xDF;
  }
  v18 = v17 | 0x40;
  if ( (a3 & 0x20) == 0 )
  {
    v18 = v17 & 0xBF;
  }
  *(_BYTE *)(a2 + 142) = v18;
  IsEnabledDeviceUsageNoInline = Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline();
  v20 = *(_BYTE *)(a2 + 142);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v20 & 6) != 0 )
    {
      v21 = v20 & 0xEF;
    }
    else
    {
      v21 = v20 ^ (v20 ^ (16 * a5)) & 0x10;
    }
  }
  else
  {
    v21 = v20 ^ (v20 ^ (16 * a5)) & 0x10;
  }
  *(_BYTE *)(a2 + 142) = v21;
  v22 = 0;
  v23 = KfRaiseIrql(2u);
  if ( byte_140176522 < 0 )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    LOBYTE(v22) = (*(_BYTE *)(a2 + 142) & 6) != 0;
    ++v22;
  }
  if ( !RiFastInsertDeviceQueue(a1, a2 + 120, 0, v34, &v37, &EnqueueReason, &v36) )
  {
    if ( StorEtwLoggingEnabled )
    {
      v25 = UseQPCTime == 0;
    }
    else
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
LABEL_32:
        v37 = v9;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
        if ( !RiFastInsertDeviceQueue(a1, a2 + 120, 1, v34, &v37, &EnqueueReason, &v36) )
        {
          RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1, 1);
          EnqueueReason = RiGetEnqueueReason(a1, a2 + 120);
          if ( EnqueueReason )
          {
            RiEnqueueDeviceQueue(a1, a2 + 120);
            v27 = 1;
            v28 = *(__int64 *)(a1 + 88);
            v34[0] = 1;
            v36 = (DWORD2(v28) + (unsigned __int64)v28) >> 32;
          }
          else
          {
            v34[0] = 0;
            _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), 4uLL);
            v27 = 0;
            if ( (*(_BYTE *)(a2 + 142) & 1) != 0 )
            {
              *(_BYTE *)(a1 + 38) = 1;
            }
          }
          *(_BYTE *)(a2 + 140) = v27 | *(_BYTE *)(a2 + 140) & 0xFE;
          RiTryEnableDeviceQueueFastPath(a1);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
        goto LABEL_18;
      }
      if ( !UseQPCTime )
      {
        goto LABEL_30;
      }
      v25 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
    }
    if ( !v25 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
LABEL_31:
      v9 = PerformanceCounter;
      goto LABEL_32;
    }
LABEL_30:
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    goto LABEL_31;
  }
LABEL_18:
  if ( v34[0] )
  {
    v29 = EnqueueReason;
    *v38 = v37;
    v30 = v36;
    *v39 = v29;
    *v40 = v30;
    if ( byte_140176522 < 0 )
    {
      LOBYTE(v33) = v29;
      LOBYTE(v32) = 3;
      LODWORD(v31) = v22;
      McTemplateK0pquuqqd_EtwWriteTransfer(
        (unsigned int)(*(_DWORD *)(a1 + 16) + v30),
        ((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF,
        &Guid,
        a1,
        v31,
        v32,
        v33,
        *(_DWORD *)(a1 + 16) + v30,
        ((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF);
    }
  }
  KeLowerIrql(v23);
  return v34[0];
}
