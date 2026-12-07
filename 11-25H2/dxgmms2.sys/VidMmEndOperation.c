/*
 * XREFs of VidMmEndOperation
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     GetBucketIdForAllocationSizePow2
 */

void __fastcall VidMmEndOperation(__int64 a1, char a2, unsigned __int8 a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  int v5; // r13d
  LARGE_INTEGER v6; // rbx
  int v7; // r15d
  unsigned __int64 v8; // r12
  int v9; // ebp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rsi
  unsigned int BucketIdForAllocationSizePow2; // edi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int8 v21; // r11
  __int64 v22; // r8
  int v23; // ecx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  int v28; // r9d
  int v29; // r8d
  int v30; // edx
  int v31; // [rsp+20h] [rbp-88h]
  int v32; // [rsp+24h] [rbp-84h]
  int v33; // [rsp+28h] [rbp-80h]
  int v34; // [rsp+2Ch] [rbp-7Ch]
  unsigned __int64 v35; // [rsp+30h] [rbp-78h]
  unsigned __int64 v36; // [rsp+38h] [rbp-70h]
  unsigned __int64 v37; // [rsp+40h] [rbp-68h]
  unsigned __int64 v38; // [rsp+48h] [rbp-60h]
  unsigned __int64 v39; // [rsp+50h] [rbp-58h]
  __int64 v40; // [rsp+58h] [rbp-50h]
  int v44; // [rsp+C8h] [rbp+20h]

  if ( a2 && *(_QWORD *)(a1 + 248) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v5 = *(_DWORD *)(a1 + 376);
    v6 = PerformanceCounter;
    v7 = *(_DWORD *)(a1 + 372);
    v8 = *(_QWORD *)(a1 + 328);
    v9 = *(_DWORD *)(a1 + 368);
    v10 = *(_QWORD *)(a1 + 320);
    v11 = PerformanceCounter.QuadPart - *(_QWORD *)(a1 + 288);
    v40 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL);
    v33 = *(_DWORD *)(a1 + 364);
    v39 = *(_QWORD *)(a1 + 312);
    v32 = *(_DWORD *)(a1 + 360);
    v38 = *(_QWORD *)(a1 + 304);
    v31 = *(_DWORD *)(a1 + 356);
    v37 = *(_QWORD *)(a1 + 296);
    v44 = *(_DWORD *)(a1 + 380);
    v36 = *(_QWORD *)(a1 + 344);
    v35 = *(_QWORD *)(a1 + 336);
    v34 = *(_DWORD *)(a1 + 352);
    BucketIdForAllocationSizePow2 = GetBucketIdForAllocationSizePow2(*(_QWORD *)(a1 + 280));
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 4024), 0);
    *(_QWORD *)(a1 + 4032) = KeGetCurrentThread();
    ++*(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 416);
    v13 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 504);
    if ( v13 <= v11 )
    {
      v13 = v11;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 680) += v11;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 504) = v13;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 856) += v9;
    v14 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 944);
    if ( v14 <= v10 )
    {
      v14 = v10;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 1120) += v10;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 944) = v14;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 1296) += v7;
    v15 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 1384);
    if ( v15 <= v8 )
    {
      v15 = v8;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 1560) += v8;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 1384) = v15;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 1736) += v5;
    v16 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 1824);
    if ( v16 <= v35 )
    {
      v16 = v35;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 2000) += v35;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 1824) = v16;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 2176) += v44;
    v17 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 2264);
    if ( v17 <= v36 )
    {
      v17 = v36;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 2440) += v36;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 2264) = v17;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 2616) += v31;
    v18 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 2704);
    if ( v18 <= v37 )
    {
      v18 = v37;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 2880) += v37;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 2704) = v18;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 3056) += v32;
    v19 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 3144);
    if ( v19 <= v38 )
    {
      v19 = v38;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 3320) += v38;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 3144) = v19;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 3496) += v33;
    v20 = *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 3584);
    if ( v20 <= v39 )
    {
      v20 = v39;
    }
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 3760) += v39;
    *(_QWORD *)(a1 + 8LL * BucketIdForAllocationSizePow2 + 3584) = v20;
    *(_DWORD *)(a1 + 4LL * BucketIdForAllocationSizePow2 + 3936) += v34;
    *(_QWORD *)(a1 + 4032) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 4024), 0);
    KeLeaveCriticalRegion();
    if ( v40 )
    {
      v27 = *(_DWORD *)(a1 + 384);
      v28 = *(_DWORD *)(a1 + 380);
      v29 = *(_DWORD *)(a1 + 392);
      v30 = *(_DWORD *)(a1 + 388);
      v21 = a3;
      *(_DWORD *)(v40 + 912) += a3;
      *(_DWORD *)(v40 + 896) += v27;
      *(_DWORD *)(v40 + 900) += v30;
      *(_DWORD *)(v40 + 904) += v29;
      *(_DWORD *)(v40 + 908) += v28;
      if ( v27 || v30 || v29 || v28 || a3 )
      {
        *(_BYTE *)(v40 + 916) = 1;
      }
    }
    else
    {
      v21 = a3;
    }
    v22 = 5LL * *(unsigned int *)(a1 + 5328);
    v23 = *(_DWORD *)(a1 + 40LL * *(unsigned int *)(a1 + 5328) + 4080);
    *(_QWORD *)(a1 + 8 * v22 + 4048) = *(_QWORD *)(a1 + 288);
    *(LARGE_INTEGER *)(a1 + 8 * v22 + 4056) = v6;
    *(_QWORD *)(a1 + 8 * v22 + 4064) = *(_QWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 8 * v22 + 4072) = *(_QWORD *)(a1 + 264);
    v24 = a2 & 0xFD | v23 & 0xFFFFFFFC | (2 * v21);
    v25 = 0xFFFF;
    *(_DWORD *)(a1 + 8 * v22 + 4080) = v24;
    if ( *(_DWORD *)(a1 + 352) < 0xFFFFu )
    {
      v25 = *(_DWORD *)(a1 + 352);
    }
    v26 = v24 ^ (v24 ^ (4 * v25)) & 0x3FFFC;
    *(_DWORD *)(a1 + 8 * v22 + 4080) = v26;
    *(_DWORD *)(a1 + 8 * v22 + 4080) = v26 & 0x3FFFF | (*(_DWORD *)(a1 + 272) << 18);
    *(_DWORD *)(a1 + 5328) = ((unsigned __int8)*(_DWORD *)(a1 + 5328) + 1) & 0x1F;
    *(_QWORD *)(a1 + 248) = 0LL;
  }
}
