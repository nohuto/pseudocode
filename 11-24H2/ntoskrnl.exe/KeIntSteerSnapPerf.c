/*
 * XREFs of KeIntSteerSnapPerf
 * Callers:
 *     PpmParkSteerInterrupts
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     Feature_Servicing_KeIntSteerProcessorIndex__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeGetProcessorNumberFromIndex
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseSpinLock
 *     KiIntSteerAddLoadToProcessorAndCheckThreshold
 *     memset_0
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KeIntSteerSnapPerf(__int64 a1, int **a2, _DWORD *a3, LARGE_INTEGER *a4)
{
  int v4; // r14d
  ULONG v6; // r13d
  KIRQL *v7; // rsi
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v9; // rdi
  LARGE_INTEGER v10; // r15
  int *v12; // rbx
  __int64 v13; // r15
  KIRQL v14; // al
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // r12
  __int64 *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // r13
  __int64 v23; // r12
  __int64 v24; // r15
  unsigned int v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  bool v30; // zf
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  ULONG ActiveProcessorCount; // eax
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  void *v36; // rsp
  unsigned int v37; // ebx
  __int64 v38; // r11
  int **v39; // r12
  KIRQL *v40; // rsi
  __int64 v41; // rcx
  KIRQL NewIrql[4]; // [rsp+20h] [rbp+0h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+24h] [rbp+4h] BYREF
  ULONG v44; // [rsp+28h] [rbp+8h]
  __int64 v45; // [rsp+30h] [rbp+10h]
  __int64 v46; // [rsp+38h] [rbp+18h]
  __int64 v47; // [rsp+40h] [rbp+20h]
  __int64 v48; // [rsp+48h] [rbp+28h]
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+30h] BYREF
  __int64 v50; // [rsp+58h] [rbp+38h]
  int **v51; // [rsp+60h] [rbp+40h]
  _DWORD *v52; // [rsp+68h] [rbp+48h]
  LARGE_INTEGER *v53; // [rsp+70h] [rbp+50h]

  v4 = PpmIntSteerLoadMax;
  v53 = a4;
  v6 = 0;
  v52 = a3;
  v7 = 0LL;
  v51 = a2;
  ProcNumber = 0;
  v44 = 0;
  if ( KiIntSteerEnabled )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
    v34 = 8LL * ActiveProcessorCount;
    v6 = ActiveProcessorCount;
    v44 = ActiveProcessorCount;
    v35 = v34 + 15;
    if ( v34 + 15 < v34 )
    {
      v35 = 0xFFFFFFFFFFFFFF0LL;
    }
    v36 = alloca(v35 & 0xFFFFFFFFFFFFFFF0uLL);
    v7 = NewIrql;
    if ( v6 )
    {
      memset_0(NewIrql, 0, v34 & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  PerformanceCounter.QuadPart = InterruptTimePrecise;
  v9 = InterruptTimePrecise - KiIntSteerPreviousPerfSnap;
  v10.QuadPart = InterruptTimePrecise;
  v50 = InterruptTimePrecise - KiIntSteerPreviousPerfSnap;
  if ( InterruptTimePrecise - KiIntSteerPreviousPerfSnap < 0x16E360 )
  {
    *a2 = 0LL;
    goto LABEL_4;
  }
  v12 = (int *)KiIntSteerDistributionContext;
  KiIntSteerPreviousPerfSnap = InterruptTimePrecise;
  KiIntSteerPreviousPerfSnapDelta = v9;
  memset_0(KiIntSteerDistributionContext, 0, 0x204uLL);
  *v12 = v4;
  *a2 = v12;
  v13 = 0LL;
  v47 = 0LL;
  v14 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
  v15 = KiIntTrackRootList;
  NewIrql[0] = v14;
  while ( (__int64 *)v15 != &KiIntTrackRootList )
  {
    v16 = v15 + 16;
    v17 = 0LL;
    v18 = *(__int64 **)(v15 + 16);
    while ( 1 )
    {
      v48 = v17;
      if ( v18 == (__int64 *)v16 )
      {
        break;
      }
      if ( *(__int64 **)(*v18 + 8) != v18 || *(__int64 **)v18[1] != v18 )
      {
        __fastfail(3u);
      }
      v19 = 0LL;
      v20 = 0LL;
      if ( *((_DWORD *)v18 + 6) )
      {
        v21 = 0;
        v22 = 0LL;
        v23 = 0LL;
        while ( 1 )
        {
          v24 = *(_QWORD *)(v18[4] + 8LL * v21);
          v22 += *(_QWORD *)(v24 + 176);
          v23 += *(_QWORD *)(v24 + 200);
          if ( !(unsigned int)Feature_Servicing_KeIntSteerProcessorIndex__private_IsEnabledDeviceUsageNoInline() )
          {
            break;
          }
          v25 = *(_DWORD *)(v24 + 96);
          if ( v25 )
          {
            if ( v25 >= KeMaximumProcessors )
            {
              goto LABEL_25;
            }
            v26 = *((_DWORD *)KiGlobalState + v25);
            if ( !v26 )
            {
              goto LABEL_25;
            }
            v27 = *((_DWORD *)KiGlobalState + v25) & 0x3F;
            ProcNumber.Group = v26 >> 6;
            if ( ProcNumber.Group )
            {
              goto LABEL_25;
            }
          }
          else
          {
            ProcNumber.Group = 0;
            v27 = 0LL;
          }
          if ( KiIntSteerEnabled && !*(_BYTE *)(v15 + 132) )
          {
            goto LABEL_34;
          }
LABEL_25:
          if ( ++v21 >= *((_DWORD *)v18 + 6) )
          {
            v9 = v50;
            v46 = v23;
            v19 = v23;
            v17 = v48;
            v45 = v22;
            v20 = v22;
            v6 = v44;
            goto LABEL_27;
          }
        }
        if ( (unsigned __int16)KiActiveGroups > 1u
          && (KeGetProcessorNumberFromIndex(*(_DWORD *)(v24 + 96), &ProcNumber) < 0 || ProcNumber.Group)
          || !KiIntSteerEnabled
          || *(_BYTE *)(v15 + 132) )
        {
          goto LABEL_25;
        }
        v27 = *(unsigned int *)(v24 + 96);
LABEL_34:
        *(_QWORD *)&v7[8 * v27] += *(_QWORD *)(v24 + 176) + *(_QWORD *)(v24 + 200);
        goto LABEL_25;
      }
LABEL_27:
      v28 = v20 - v18[5];
      v18[5] = v20;
      if ( v28 > 0 )
      {
        v17 += v28;
      }
      v29 = v19 - v18[6];
      v30 = v19 == v18[6];
      v18[6] = v19;
      v18 = (__int64 *)*v18;
      v31 = v29 + v17;
      if ( v29 < 0 || v30 )
      {
        v31 = v17;
      }
      v17 = v31;
      v16 = v15 + 16;
    }
    v13 = v17 + v47;
    *(_QWORD *)(v15 + 192) = v17;
    v15 = *(_QWORD *)v15;
    v47 = v13;
  }
  KeReleaseSpinLock(&KiIntTrackSpinlock, NewIrql[0]);
  if ( KiIntSteerEnabled )
  {
    v37 = 0;
    if ( v6 )
    {
      v38 = KiIntSteerPerProcIsrDpcTimeAffinitized;
      v39 = v51;
      v40 = &v7[-KiIntSteerPerProcIsrDpcTimeAffinitized];
      do
      {
        v41 = *(_QWORD *)&v40[v38] - *(_QWORD *)v38;
        *(_QWORD *)v38 = *(_QWORD *)&v40[v38];
        if ( v41 > 0 )
        {
          KiIntSteerAddLoadToProcessorAndCheckThreshold(v41, 0, v37, *v39);
        }
        ++v37;
        v38 += 8LL;
      }
      while ( v37 < v6 );
      v13 = v47;
    }
  }
  v32 = 10000 * v13;
  v10 = PerformanceCounter;
  KiIntSteerLoadPercent = v32 / (KiIntSteerSlowestCyclesPerSec * v9);
LABEL_4:
  *v52 = KiIntSteerLoadPercent;
  *v53 = v10;
  return 0LL;
}
