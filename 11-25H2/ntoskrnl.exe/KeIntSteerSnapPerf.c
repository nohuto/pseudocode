/*
 * XREFs of KeIntSteerSnapPerf
 * Callers:
 *     PpmParkSteerInterrupts
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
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
  int **v5; // r13
  ULONG v6; // r15d
  _BYTE *v7; // rsi
  ULONG ActiveProcessorCount; // eax
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  void *v11; // rsp
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v13; // rdi
  LARGE_INTEGER v14; // r12
  int *v15; // rbx
  KIRQL v16; // al
  __int64 v17; // r14
  __int64 *v18; // rbx
  __int64 i; // r12
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // r13d
  __int64 v23; // rdi
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  bool v28; // zf
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // ebx
  _QWORD *v32; // r11
  _BYTE *v33; // rsi
  __int64 v34; // rcx
  _BYTE v36[4]; // [rsp+20h] [rbp+0h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+24h] [rbp+4h] BYREF
  ULONG v38; // [rsp+28h] [rbp+8h]
  __int64 v39; // [rsp+30h] [rbp+10h]
  __int64 v40; // [rsp+38h] [rbp+18h]
  __int64 v41; // [rsp+40h] [rbp+20h]
  __int64 v42; // [rsp+48h] [rbp+28h]
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+30h] BYREF
  __int64 v44; // [rsp+58h] [rbp+38h]
  int **v45; // [rsp+60h] [rbp+40h]
  _DWORD *v46; // [rsp+68h] [rbp+48h]
  LARGE_INTEGER *v47; // [rsp+70h] [rbp+50h]

  v4 = PpmIntSteerLoadMax;
  v5 = a2;
  v47 = a4;
  v6 = 0;
  v46 = a3;
  v7 = 0LL;
  v45 = a2;
  ProcNumber = 0;
  v38 = 0;
  if ( KiIntSteerEnabled )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
    v9 = 8LL * ActiveProcessorCount;
    v6 = ActiveProcessorCount;
    v38 = ActiveProcessorCount;
    v10 = v9 + 15;
    if ( v9 + 15 < v9 )
    {
      v10 = 0xFFFFFFFFFFFFFF0LL;
    }
    v11 = alloca(v10 & 0xFFFFFFFFFFFFFFF0uLL);
    v7 = v36;
    if ( v6 )
    {
      memset_0(v36, 0, v9 & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  PerformanceCounter.QuadPart = InterruptTimePrecise;
  v13 = InterruptTimePrecise - KiIntSteerPreviousPerfSnap;
  v14.QuadPart = InterruptTimePrecise;
  v44 = InterruptTimePrecise - KiIntSteerPreviousPerfSnap;
  if ( InterruptTimePrecise - KiIntSteerPreviousPerfSnap >= 0x16E360 )
  {
    v15 = (int *)KiIntSteerDistributionContext;
    KiIntSteerPreviousPerfSnap = InterruptTimePrecise;
    KiIntSteerPreviousPerfSnapDelta = v13;
    memset_0(KiIntSteerDistributionContext, 0, 0x204uLL);
    v41 = 0LL;
    *v15 = v4;
    *v5 = v15;
    v16 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
    v17 = KiIntTrackRootList;
    v36[0] = v16;
    if ( (__int64 *)KiIntTrackRootList != &KiIntTrackRootList )
    {
      do
      {
        v42 = 0LL;
        v18 = *(__int64 **)(v17 + 16);
        for ( i = 0LL; v18 != (__int64 *)(v17 + 16); v42 = i )
        {
          if ( *(__int64 **)(*v18 + 8) != v18 || *(__int64 **)v18[1] != v18 )
          {
            __fastfail(3u);
          }
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0;
          if ( *((_DWORD *)v18 + 6) )
          {
            v23 = 0LL;
            v24 = 0LL;
            do
            {
              v25 = *(_QWORD *)(v18[4] + 8LL * v22);
              v40 = *(_QWORD *)(v25 + 176);
              v24 += v40;
              v26 = *(_QWORD *)(v25 + 200);
              LODWORD(v25) = *(_DWORD *)(v25 + 96);
              v23 += v26;
              v39 = v26;
              if ( KeGetProcessorNumberFromIndex(v25, &ProcNumber) >= 0
                && !ProcNumber.Group
                && KiIntSteerEnabled
                && !*(_BYTE *)(v17 + 132) )
              {
                *(_QWORD *)&v7[8 * ProcNumber.Number] += v39 + v40;
              }
              ++v22;
            }
            while ( v22 < *((_DWORD *)v18 + 6) );
            i = v42;
            v40 = v24;
            v21 = v24;
            v6 = v38;
            v39 = v23;
            v20 = v23;
            v13 = v44;
          }
          v27 = v21 - v18[5];
          v28 = v21 == v18[5];
          v18[5] = v21;
          v29 = v27 + i;
          if ( v27 < 0 || v28 )
          {
            v29 = i;
          }
          v30 = v20 - v18[6];
          v18[6] = v20;
          v18 = (__int64 *)*v18;
          i = v29 + v30;
          if ( v30 <= 0 )
          {
            i = v29;
          }
        }
        v41 += i;
        *(_QWORD *)(v17 + 192) = i;
        v17 = *(_QWORD *)v17;
      }
      while ( (__int64 *)v17 != &KiIntTrackRootList );
      v14 = PerformanceCounter;
      v5 = v45;
      v16 = v36[0];
    }
    KeReleaseSpinLock(&KiIntTrackSpinlock, v16);
    if ( KiIntSteerEnabled )
    {
      v31 = 0;
      if ( v6 )
      {
        v32 = (_QWORD *)KiIntSteerPerProcIsrDpcTimeAffinitized;
        v33 = &v7[-KiIntSteerPerProcIsrDpcTimeAffinitized];
        do
        {
          v34 = *(_QWORD *)((char *)v32 + (_QWORD)v33) - *v32;
          *v32 = *(_QWORD *)((char *)v32 + (_QWORD)v33);
          if ( v34 > 0 )
          {
            KiIntSteerAddLoadToProcessorAndCheckThreshold(v34, 0, v31, *v5);
          }
          ++v31;
          ++v32;
        }
        while ( v31 < v6 );
      }
    }
    KiIntSteerLoadPercent = 10000 * v41 / (unsigned __int64)(KiIntSteerSlowestCyclesPerSec * v13);
  }
  else
  {
    *v5 = 0LL;
  }
  *v46 = KiIntSteerLoadPercent;
  *v47 = v14;
  return 0LL;
}
