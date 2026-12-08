/*
 * XREFs of PpmParkSteerInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     HalQueryMaximumProcessorCount
 *     KeAddProcessorAffinityEx
 *     KeIntSteerPeriodic
 *     KeIntSteerSnapPerf
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KiIntPartGetLowestClassProcessorInMask
 *     memmove
 *     memset_0
 */

char PpmParkSteerInterrupts()
{
  __int64 v0; // rcx
  unsigned __int16 v1; // bx
  unsigned __int16 v2; // di
  __int64 v3; // rax
  unsigned __int16 Count; // ax
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int16 v10; // bx
  __int64 v11; // rax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  int v16; // edi
  unsigned __int64 v17; // r9
  __int64 v18; // r10
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // r8d
  __int64 v30; // rcx
  unsigned __int64 *v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int16 Size; // cx
  unsigned __int16 v34; // bx
  unsigned __int16 v35; // si
  __int64 v36; // rax
  int v37; // edi
  struct _KAFFINITY_EX *v38; // r14
  struct _KAFFINITY_EX *v39; // r15
  struct _KAFFINITY_EX *v40; // rsi
  unsigned int v41; // edi
  unsigned int v42; // ecx
  $B38C3B1372D6E954799962D5DD404846 *v43; // rdx
  __int64 v44; // r8
  $B38C3B1372D6E954799962D5DD404846 *v45; // rdx
  __int64 v46; // r10
  __int64 v48; // rcx
  _QWORD *v49; // rdx
  unsigned int v50; // r8d
  __int64 v51; // rcx
  unsigned __int64 *v52; // rdx
  unsigned __int64 v53; // rcx
  int MaximumProcessorCount; // eax
  unsigned int LowestClassProcessorInMask; // eax
  int v56; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v57; // [rsp+58h] [rbp-A8h] BYREF
  char *v58; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v59; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v60; // [rsp+72h] [rbp-8Eh]
  int v61; // [rsp+74h] [rbp-8Ch]
  _QWORD Src[33]; // [rsp+78h] [rbp-88h] BYREF
  struct _KAFFINITY_EX v63; // [rsp+180h] [rbp+80h] BYREF
  struct _KAFFINITY_EX v64; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v65; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int16 v66; // [rsp+3A2h] [rbp+2A2h]
  int v67; // [rsp+3A4h] [rbp+2A4h]
  _QWORD v68[33]; // [rsp+3A8h] [rbp+2A8h] BYREF
  struct _KAFFINITY_EX v69; // [rsp+4B0h] [rbp+3B0h] BYREF
  struct _KAFFINITY_EX v70; // [rsp+5C0h] [rbp+4C0h] BYREF

  memset_0(v68, 0, 0x100uLL);
  *(_QWORD *)&v57 = 0LL;
  v58 = 0LL;
  memset_0(&v63, 0, sizeof(v63));
  memset_0(&v64.8, 0, sizeof(v64.8));
  memset_0(&v69, 0, sizeof(v69));
  memset_0(Src, 0, 0x100uLL);
  memset_0(&v70, 0, sizeof(v70));
  v56 = 0;
  if ( PpmIntSteerDisabled )
  {
    return 1;
  }
  if ( !KiIntTrackRootEnabled )
  {
    return 1;
  }
  if ( !PpmIntSteerTrigger )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    PpmIntSteerTrigger = (__int64)ExAllocatePool2(
                                    POOL_FLAG_NON_PAGED,
                                    (unsigned int)(8 * MaximumProcessorCount),
                                    'krTI');
    if ( !PpmIntSteerTrigger )
    {
      return 1;
    }
  }
  v66 = 32;
  memset_0(v68, 0, 0x100uLL);
  v0 = v66;
  v1 = 0;
  v2 = v66;
  v67 = 0;
  if ( (unsigned __int16)KeActiveProcessors <= v66 )
  {
    v2 = KeActiveProcessors;
  }
  v65 = v2;
  if ( v2 )
  {
    memmove(v68, &KeActiveProcessors + 2, 8LL * v2);
    do
    {
      ++v1;
    }
    while ( v1 < v2 );
    v0 = v66;
  }
  if ( v1 < (unsigned __int16)v0 )
  {
    do
    {
      v3 = v1++;
      v68[v3] = 0LL;
    }
    while ( v1 < v66 );
  }
  KeIntSteerSnapPerf(v0, (int **)&v58, &v56, (LARGE_INTEGER *)&v57);
  v60 = 32;
  memset_0(Src, 0, 0x100uLL);
  Count = PpmPerfCoreParkingMask.Count;
  v5 = v60;
  if ( PpmPerfCoreParkingMask.Count > v60 )
  {
    Count = v60;
  }
  v6 = 0;
  if ( Count )
  {
    v6 = Count;
    v7 = 0LL;
    v8 = Count;
    do
    {
      v9 = PpmPerfCoreParkingMask.Bitmap[v7++];
      *(_QWORD *)((char *)&v59 + v7 * 8) = ~v9;
      --v8;
    }
    while ( v8 );
  }
  v61 = 0;
  v10 = v5;
  v60 = v5;
  v59 = v5;
  if ( v6 < v5 )
  {
    do
    {
      v11 = v6++;
      Src[v11] = -1LL;
      v10 = v60;
    }
    while ( v6 < v60 );
    LOWORD(v5) = v59;
  }
  KeQuerySystemAllowedCpuSetAffinity();
  v12 = PpmCachedSystemAllowedCpuSet.Count;
  if ( (unsigned __int16)v5 < PpmCachedSystemAllowedCpuSet.Count )
  {
    v12 = v5;
  }
  v59 = v12;
  if ( v12 > v10 )
  {
    v59 = v10;
    v12 = v10;
  }
  v13 = 0;
  if ( v12 )
  {
    do
    {
      v48 = v13;
      v49 = &Src[v13++];
      *v49 &= PpmCachedSystemAllowedCpuSet.Bitmap[v48];
    }
    while ( v13 < v59 );
    v10 = v60;
  }
  v61 = 0;
  if ( v13 < v10 )
  {
    do
    {
      v14 = v13++;
      Src[v14] = 0LL;
    }
    while ( v13 < v60 );
  }
  *(_QWORD *)&v64.Count = 2097153LL;
  v15 = 0;
  v16 = 0;
  memset_0(&v64.8, 0, sizeof(v64.8));
  v17 = v68[0];
  LOWORD(v18) = 0;
  while ( 1 )
  {
    while ( v17 )
    {
      _BitScanForward64(&v19, v17);
      v17 &= ~(1LL << v19);
      v20 = *((unsigned int *)qword_140F23608 + 64 * (unsigned __int16)v18 + (unsigned __int8)v19);
      v21 = *((_DWORD *)KiGlobalState + v20);
      v22 = v21 >> 6;
      if ( (unsigned int)v22 >= v59 )
      {
        v24 = 8 * v20;
LABEL_37:
        *(_QWORD *)(v24 + PpmIntSteerTrigger) = 0LL;
      }
      else
      {
        v23 = Src[v22] >> (v21 & 0x3F);
        v24 = 8 * v20;
        if ( (v23 & 1) == 0 )
        {
          goto LABEL_37;
        }
        ++v16;
        v25 = (__int64 *)(v24 + PpmIntSteerTrigger);
        v26 = v57;
        v27 = *v25;
        if ( !*v25 )
        {
          *v25 = v57;
          v27 = v26;
        }
        if ( v26 - v27 >= (unsigned __int64)(10000 * PpmIntSteerTriggerMax) )
        {
          v28 = *((_DWORD *)KiGlobalState + v20);
          v29 = v28 & 0x3F;
          v30 = v28 >> 6;
          if ( v64.Count > (unsigned int)v30 )
          {
            goto LABEL_32;
          }
          if ( v64.Size > (unsigned int)v30 )
          {
            v64.Count = v30 + 1;
LABEL_32:
            v31 = &v64.Bitmap[v30];
            v32 = *v31;
            _bittestandset64((__int64 *)&v32, v29);
            *v31 = v32;
          }
          ++v15;
        }
      }
    }
    v18 = (unsigned __int16)(v18 + 1);
    if ( (unsigned int)v18 >= v65 )
    {
      break;
    }
    v17 = v68[v18];
  }
  if ( !v16 )
  {
    if ( PpmCachedSystemAllowedCpuSet.Count == 1 )
    {
      v57 = PpmCachedSystemAllowedCpuSet.Bitmap[0];
      LowestClassProcessorInMask = KiIntPartGetLowestClassProcessorInMask((__int64)&v57);
    }
    else
    {
      LowestClassProcessorInMask = 0;
    }
    KeAddProcessorAffinityEx(&v59, LowestClassProcessorInMask);
    v16 = 1;
  }
  if ( !v15 )
  {
    Size = v64.Size;
    v34 = 0;
    v35 = v64.Size;
    v64.Reserved = 0;
    if ( v59 <= v64.Size )
    {
      v35 = v59;
    }
    v64.Count = v35;
    if ( v35 )
    {
      memmove(&v64.8, Src, 8LL * v35);
      do
      {
        ++v34;
      }
      while ( v34 < v35 );
      Size = v64.Size;
    }
    if ( v34 < Size )
    {
      do
      {
        v36 = v34++;
        v64.Bitmap[v36] = 0LL;
      }
      while ( v34 < v64.Size );
    }
    v15 = v16;
  }
  v37 = PpmIntSteerMode;
  switch ( PpmIntSteerMode )
  {
    case 1:
      v40 = 0LL;
      v39 = (struct _KAFFINITY_EX *)&v65;
      v38 = 0LL;
      goto LABEL_60;
    case 2:
      v40 = 0LL;
      v39 = &v64;
      v38 = 0LL;
      goto LABEL_60;
    case 3:
      v40 = 0LL;
      v39 = (struct _KAFFINITY_EX *)&v59;
      v38 = 0LL;
      goto LABEL_60;
    case 5:
    case 6:
      *(_QWORD *)&v63.Count = 2097153LL;
      memset_0(&v63.8, 0, sizeof(v63.8));
      v50 = *((_DWORD *)KiGlobalState + (unsigned int)(v37 - 5)) & 0x3F;
      v51 = *((_DWORD *)KiGlobalState + (unsigned int)(v37 - 5)) >> 6;
      if ( v63.Count > (unsigned int)v51 )
      {
        goto LABEL_66;
      }
      if ( v63.Size > (unsigned int)v51 )
      {
        v63.Count = v51 + 1;
LABEL_66:
        v52 = &v63.Bitmap[v51];
        v53 = *v52;
        _bittestandset64((__int64 *)&v53, v50);
        *v52 = v53;
      }
      v40 = 0LL;
      v39 = &v63;
      v38 = 0LL;
      goto LABEL_60;
    default:
      v38 = &v64;
      v39 = (struct _KAFFINITY_EX *)&v59;
      v40 = 0LL;
      v41 = (PpmIntSteerLoadMax + v56) / (unsigned int)PpmIntSteerLoadMax;
      if ( v41 < v15 )
      {
        *(_QWORD *)&v63.Count = 2097153LL;
        memset_0(&v63.8, 0, sizeof(v63.8));
        *(_QWORD *)&v70.Count = 2097153LL;
        memset_0(&v70.8, 0, sizeof(v70.8));
        if ( PpmParkPreferenceHandler )
        {
          guard_dispatch_icall_no_overrides(1LL, PpmCheckTime, v41, &v64, 0LL, 0LL, &v70, &v63);
        }
        v42 = 0;
        if ( v63.Count )
        {
          v43 = &v63.8;
          v44 = v63.Count;
          do
          {
            v42 += __popcnt(v43->Bitmap[0]);
            v43 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v43 + 8);
            --v44;
          }
          while ( v44 );
        }
        if ( v42 <= v41 )
        {
          if ( v42 < v41 )
          {
            *(_QWORD *)&v69.Count = 2097153LL;
            memset_0(&v69.8, 0, sizeof(v69.8));
            KiSubtractAffinityEx(&v64, &v70, &v69, v69.Size);
            KiOrAffinityEx(&v63, &v69, &v63, v63.Size);
            v42 = 0;
            if ( v63.Count )
            {
              v45 = &v63.8;
              v46 = v63.Count;
              do
              {
                v42 += __popcnt(v45->Bitmap[0]);
                v45 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v45 + 8);
                --v46;
              }
              while ( v46 );
            }
          }
          if ( v42 )
          {
            v40 = &v63;
          }
        }
      }
LABEL_60:
      KeIntSteerPeriodic(v58, (__int64)v40, (__int64)v38, (__int64)v39);
      break;
  }
  return 1;
}
