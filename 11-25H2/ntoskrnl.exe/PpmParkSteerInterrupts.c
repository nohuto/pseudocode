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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // di
  __int64 v7; // rax
  unsigned __int16 Count; // ax
  unsigned int v9; // edi
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int16 v14; // bx
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // ax
  __int64 v18; // rcx
  unsigned int v19; // ebx
  int v20; // edi
  unsigned __int64 v21; // r9
  __int64 v22; // r10
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // r8d
  __int64 v34; // rcx
  unsigned __int64 *v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int16 Size; // cx
  unsigned __int16 v38; // bx
  unsigned __int16 v39; // si
  __int64 v40; // rax
  int v41; // edi
  struct _KAFFINITY_EX *v42; // r14
  struct _KAFFINITY_EX *v43; // r15
  struct _KAFFINITY_EX *v44; // rsi
  unsigned int v45; // edi
  unsigned int v46; // ecx
  $B38C3B1372D6E954799962D5DD404846 *v47; // rdx
  __int64 v48; // r8
  $B38C3B1372D6E954799962D5DD404846 *v49; // rdx
  __int64 v50; // r10
  __int64 v52; // rcx
  _QWORD *v53; // rdx
  unsigned int v54; // r8d
  __int64 v55; // rcx
  unsigned __int64 *v56; // rdx
  unsigned __int64 v57; // rcx
  int MaximumProcessorCount; // eax
  unsigned int LowestClassProcessorInMask; // eax
  int v60; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v61; // [rsp+58h] [rbp-A8h] BYREF
  char *v62; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v63; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v64; // [rsp+72h] [rbp-8Eh]
  int v65; // [rsp+74h] [rbp-8Ch]
  _QWORD Src[33]; // [rsp+78h] [rbp-88h] BYREF
  struct _KAFFINITY_EX v67; // [rsp+180h] [rbp+80h] BYREF
  struct _KAFFINITY_EX v68; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v69; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int16 v70; // [rsp+3A2h] [rbp+2A2h]
  int v71; // [rsp+3A4h] [rbp+2A4h]
  _QWORD v72[33]; // [rsp+3A8h] [rbp+2A8h] BYREF
  struct _KAFFINITY_EX v73; // [rsp+4B0h] [rbp+3B0h] BYREF
  struct _KAFFINITY_EX v74; // [rsp+5C0h] [rbp+4C0h] BYREF

  memset_0(v72, 0, 0x100uLL);
  *(_QWORD *)&v61 = 0LL;
  v62 = 0LL;
  memset_0(&v67, 0, sizeof(v67));
  memset_0(&v68.8, 0, sizeof(v68.8));
  memset_0(&v73, 0, sizeof(v73));
  memset_0(Src, 0, 0x100uLL);
  memset_0(&v74, 0, sizeof(v74));
  v60 = 0;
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
    MaximumProcessorCount = HalQueryMaximumProcessorCount(v1, v0, v2, v3);
    PpmIntSteerTrigger = (__int64)ExAllocatePool2(
                                    POOL_FLAG_NON_PAGED,
                                    (unsigned int)(8 * MaximumProcessorCount),
                                    'krTI');
    if ( !PpmIntSteerTrigger )
    {
      return 1;
    }
  }
  v70 = 32;
  memset_0(v72, 0, 0x100uLL);
  v4 = v70;
  v5 = 0;
  v6 = v70;
  v71 = 0;
  if ( (unsigned __int16)KeActiveProcessors <= v70 )
  {
    v6 = KeActiveProcessors;
  }
  v69 = v6;
  if ( v6 )
  {
    memmove(v72, &KeActiveProcessors + 2, 8LL * v6);
    do
    {
      ++v5;
    }
    while ( v5 < v6 );
    v4 = v70;
  }
  if ( v5 < (unsigned __int16)v4 )
  {
    do
    {
      v7 = v5++;
      v72[v7] = 0LL;
    }
    while ( v5 < v70 );
  }
  KeIntSteerSnapPerf(v4, (int **)&v62, &v60, (LARGE_INTEGER *)&v61);
  v64 = 32;
  memset_0(Src, 0, 0x100uLL);
  Count = PpmPerfCoreParkingMask.Count;
  v9 = v64;
  if ( PpmPerfCoreParkingMask.Count > v64 )
  {
    Count = v64;
  }
  v10 = 0;
  if ( Count )
  {
    v10 = Count;
    v11 = 0LL;
    v12 = Count;
    do
    {
      v13 = PpmPerfCoreParkingMask.Bitmap[v11++];
      *(_QWORD *)((char *)&v63 + v11 * 8) = ~v13;
      --v12;
    }
    while ( v12 );
  }
  v65 = 0;
  v14 = v9;
  v64 = v9;
  v63 = v9;
  if ( v10 < v9 )
  {
    do
    {
      v15 = v10++;
      Src[v15] = -1LL;
      v14 = v64;
    }
    while ( v10 < v64 );
    LOWORD(v9) = v63;
  }
  KeQuerySystemAllowedCpuSetAffinity();
  v16 = PpmCachedSystemAllowedCpuSet.Count;
  if ( (unsigned __int16)v9 < PpmCachedSystemAllowedCpuSet.Count )
  {
    v16 = v9;
  }
  v63 = v16;
  if ( v16 > v14 )
  {
    v63 = v14;
    v16 = v14;
  }
  v17 = 0;
  if ( v16 )
  {
    do
    {
      v52 = v17;
      v53 = &Src[v17++];
      *v53 &= PpmCachedSystemAllowedCpuSet.Bitmap[v52];
    }
    while ( v17 < v63 );
    v14 = v64;
  }
  v65 = 0;
  if ( v17 < v14 )
  {
    do
    {
      v18 = v17++;
      Src[v18] = 0LL;
    }
    while ( v17 < v64 );
  }
  *(_QWORD *)&v68.Count = 2097153LL;
  v19 = 0;
  v20 = 0;
  memset_0(&v68.8, 0, sizeof(v68.8));
  v21 = v72[0];
  LOWORD(v22) = 0;
  while ( 1 )
  {
    while ( v21 )
    {
      _BitScanForward64(&v23, v21);
      v21 &= ~(1LL << v23);
      v24 = *((unsigned int *)qword_140F23608 + 64 * (unsigned __int16)v22 + (unsigned __int8)v23);
      v25 = *((_DWORD *)KiGlobalState + v24);
      v26 = v25 >> 6;
      if ( (unsigned int)v26 >= v63 )
      {
        v28 = 8 * v24;
LABEL_37:
        *(_QWORD *)(v28 + PpmIntSteerTrigger) = 0LL;
      }
      else
      {
        v27 = Src[v26] >> (v25 & 0x3F);
        v28 = 8 * v24;
        if ( (v27 & 1) == 0 )
        {
          goto LABEL_37;
        }
        ++v20;
        v29 = (__int64 *)(v28 + PpmIntSteerTrigger);
        v30 = v61;
        v31 = *v29;
        if ( !*v29 )
        {
          *v29 = v61;
          v31 = v30;
        }
        if ( v30 - v31 >= (unsigned __int64)(10000 * PpmIntSteerTriggerMax) )
        {
          v32 = *((_DWORD *)KiGlobalState + v24);
          v33 = v32 & 0x3F;
          v34 = v32 >> 6;
          if ( v68.Count > (unsigned int)v34 )
          {
            goto LABEL_32;
          }
          if ( v68.Size > (unsigned int)v34 )
          {
            v68.Count = v34 + 1;
LABEL_32:
            v35 = &v68.Bitmap[v34];
            v36 = *v35;
            _bittestandset64((__int64 *)&v36, v33);
            *v35 = v36;
          }
          ++v19;
        }
      }
    }
    v22 = (unsigned __int16)(v22 + 1);
    if ( (unsigned int)v22 >= v69 )
    {
      break;
    }
    v21 = v72[v22];
  }
  if ( !v20 )
  {
    if ( PpmCachedSystemAllowedCpuSet.Count == 1 )
    {
      v61 = PpmCachedSystemAllowedCpuSet.Bitmap[0];
      LowestClassProcessorInMask = KiIntPartGetLowestClassProcessorInMask((__int64)&v61);
    }
    else
    {
      LowestClassProcessorInMask = 0;
    }
    KeAddProcessorAffinityEx(&v63, LowestClassProcessorInMask);
    v20 = 1;
  }
  if ( !v19 )
  {
    Size = v68.Size;
    v38 = 0;
    v39 = v68.Size;
    v68.Reserved = 0;
    if ( v63 <= v68.Size )
    {
      v39 = v63;
    }
    v68.Count = v39;
    if ( v39 )
    {
      memmove(&v68.8, Src, 8LL * v39);
      do
      {
        ++v38;
      }
      while ( v38 < v39 );
      Size = v68.Size;
    }
    if ( v38 < Size )
    {
      do
      {
        v40 = v38++;
        v68.Bitmap[v40] = 0LL;
      }
      while ( v38 < v68.Size );
    }
    v19 = v20;
  }
  v41 = PpmIntSteerMode;
  switch ( PpmIntSteerMode )
  {
    case 1:
      v44 = 0LL;
      v43 = (struct _KAFFINITY_EX *)&v69;
      v42 = 0LL;
      goto LABEL_60;
    case 2:
      v44 = 0LL;
      v43 = &v68;
      v42 = 0LL;
      goto LABEL_60;
    case 3:
      v44 = 0LL;
      v43 = (struct _KAFFINITY_EX *)&v63;
      v42 = 0LL;
      goto LABEL_60;
    case 5:
    case 6:
      *(_QWORD *)&v67.Count = 2097153LL;
      memset_0(&v67.8, 0, sizeof(v67.8));
      v54 = *((_DWORD *)KiGlobalState + (unsigned int)(v41 - 5)) & 0x3F;
      v55 = *((_DWORD *)KiGlobalState + (unsigned int)(v41 - 5)) >> 6;
      if ( v67.Count > (unsigned int)v55 )
      {
        goto LABEL_66;
      }
      if ( v67.Size > (unsigned int)v55 )
      {
        v67.Count = v55 + 1;
LABEL_66:
        v56 = &v67.Bitmap[v55];
        v57 = *v56;
        _bittestandset64((__int64 *)&v57, v54);
        *v56 = v57;
      }
      v44 = 0LL;
      v43 = &v67;
      v42 = 0LL;
      goto LABEL_60;
    default:
      v42 = &v68;
      v43 = (struct _KAFFINITY_EX *)&v63;
      v44 = 0LL;
      v45 = (PpmIntSteerLoadMax + v60) / (unsigned int)PpmIntSteerLoadMax;
      if ( v45 < v19 )
      {
        *(_QWORD *)&v67.Count = 2097153LL;
        memset_0(&v67.8, 0, sizeof(v67.8));
        *(_QWORD *)&v74.Count = 2097153LL;
        memset_0(&v74.8, 0, sizeof(v74.8));
        if ( PpmParkPreferenceHandler )
        {
          guard_dispatch_icall_no_overrides(1LL, PpmCheckTime, v45, &v68, 0LL, 0LL, &v74, &v67);
        }
        v46 = 0;
        if ( v67.Count )
        {
          v47 = &v67.8;
          v48 = v67.Count;
          do
          {
            v46 += __popcnt(v47->Bitmap[0]);
            v47 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v47 + 8);
            --v48;
          }
          while ( v48 );
        }
        if ( v46 <= v45 )
        {
          if ( v46 < v45 )
          {
            *(_QWORD *)&v73.Count = 2097153LL;
            memset_0(&v73.8, 0, sizeof(v73.8));
            KiSubtractAffinityEx(&v68, &v74, &v73, v73.Size);
            KiOrAffinityEx(&v67, &v73, &v67, v67.Size);
            v46 = 0;
            if ( v67.Count )
            {
              v49 = &v67.8;
              v50 = v67.Count;
              do
              {
                v46 += __popcnt(v49->Bitmap[0]);
                v49 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v49 + 8);
                --v50;
              }
              while ( v50 );
            }
          }
          if ( v46 )
          {
            v44 = &v67;
          }
        }
      }
LABEL_60:
      KeIntSteerPeriodic(v62, (__int64)v44, (__int64)v42, (__int64)v43);
      break;
  }
  return 1;
}
