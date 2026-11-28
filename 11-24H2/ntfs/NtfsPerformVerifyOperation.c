/*
 * XREFs of NtfsPerformVerifyOperation @ 0x14028E228
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x140039934 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsPerformVerifyDiskRead @ 0x140056638 (NtfsPerformVerifyDiskRead.c)
 *     LfsVerifyLogFile @ 0x1400BCF9C (LfsVerifyLogFile.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCheckFileRecord @ 0x1401573B0 (NtfsCheckFileRecord.c)
 *     NtfsDeviceIoControlAsync @ 0x140286C24 (NtfsDeviceIoControlAsync.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB800 (NtfsVerifyAndRevertUsaBlock.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  unsigned __int8 *PoolWithTag; // rbx
  int TrueSectorsPerCluster; // edx
  int v10; // ecx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  __int64 v13; // r14
  char *v14; // rcx
  char *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char *v20; // rax
  __int64 v21; // r14
  unsigned int v22; // r12d
  char *v23; // r13
  __int64 v24; // rax
  char v25; // cl
  __int64 v26; // rdx
  signed int v27; // eax
  char v29[8]; // [rsp+20h] [rbp-88h]
  char v30[8]; // [rsp+20h] [rbp-88h]
  char v31[8]; // [rsp+20h] [rbp-88h]
  signed int v32; // [rsp+40h] [rbp-68h]
  signed int v33; // [rsp+40h] [rbp-68h]
  signed int v34; // [rsp+40h] [rbp-68h]
  unsigned int v35; // [rsp+40h] [rbp-68h]
  unsigned __int8 *P; // [rsp+48h] [rbp-60h]
  unsigned __int16 *v37; // [rsp+50h] [rbp-58h]
  PVOID v38; // [rsp+58h] [rbp-50h]
  __int64 v39; // [rsp+60h] [rbp-48h] BYREF
  __int64 v40; // [rsp+68h] [rbp-40h]
  __int64 v41; // [rsp+70h] [rbp-38h]
  char *v42; // [rsp+78h] [rbp-30h]
  __int64 v43; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+20h] BYREF

  v39 = 0LL;
  v44 = 0LL;
  v38 = 0LL;
  LODWORD(v43) = 0;
  P = 0LL;
  v37 = 0LL;
  *a3 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v6 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v7 = 2294217;
    goto LABEL_104;
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)512,
                                     (*(_DWORD *)(a2 + 364) + 4095) & 0xFFFFF000,
                                     0x5646744Eu);
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v7 = 2294231;
    goto LABEL_104;
  }
  v32 = NtfsPerformVerifyDiskRead(a1, a2, PoolWithTag, 0LL, *(_DWORD *)(a2 + 364));
  if ( v32 < 0 )
  {
    v6 = v32;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v32 < 0xFFFFFFED
      && v32 != -1073741802
      && v32 != -1073741807
      && (unsigned int)(v32 + 2147483643) > 1
      && v32 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v32, 0x2301DEu);
    }
    *a3 = 1;
    goto LABEL_105;
  }
  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(PoolWithTag[13]);
  if ( *((_QWORD *)PoolWithTag + 9) != *(_QWORD *)(a2 + 440)
    || *((_QWORD *)PoolWithTag + 6) != *(_QWORD *)(a2 + 408)
    || *((_QWORD *)PoolWithTag + 7) != *(_QWORD *)(a2 + 416)
    || *((_QWORD *)PoolWithTag + 5) != *(_QWORD *)(a2 + 424)
    || PoolWithTag[11]
    || (v10 = *(_DWORD *)(a2 + 364), PoolWithTag[12] << 8 != v10)
    || TrueSectorsPerCluster * v10 != *(_DWORD *)(a2 + 356) )
  {
    v6 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v7 = 2294259;
    goto LABEL_104;
  }
  v11 = (unsigned __int16 *)ExAllocatePoolWithTag(
                              (POOL_TYPE)516,
                              (*(_DWORD *)(a2 + 360) + 4095) & 0xFFFFF000,
                              0x5646744Eu);
  v12 = v11;
  v37 = v11;
  if ( !v11 )
  {
    *a3 = 5;
    v6 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v7 = 2294277;
    goto LABEL_104;
  }
  v13 = (unsigned int)(3 * *(_DWORD *)(a2 + 360)) + (*(_QWORD *)(a2 + 408) << *(_BYTE *)(a2 + 488));
  *(_DWORD *)v29 = *(_DWORD *)(a2 + 360);
  v33 = NtfsPerformVerifyDiskRead(a1, a2, v11, v13, *(_QWORD *)v29);
  if ( v33 < 0 )
  {
    v6 = v33;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v33 < 0xFFFFFFED
      && v33 != -1073741802
      && v33 != -1073741807
      && (unsigned int)(v33 + 2147483643) > 1
      && v33 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x23020Fu);
    }
    *a3 = 2;
    goto LABEL_105;
  }
  if ( !NtfsCheckFileRecord(a1, (__int64)v12, 0LL, 0LL, 0, &v43) )
  {
    *(_DWORD *)v30 = *(_DWORD *)(a2 + 360);
    v34 = NtfsPerformVerifyDiskRead(a1, a2, v12, v13, *(_QWORD *)v30);
    if ( v34 < 0 )
    {
      v6 = v34;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v34 < 0xFFFFFFED
        && v34 != -1073741802
        && v34 != -1073741807
        && (unsigned int)(v34 + 2147483643) > 1
        && v34 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v34, 0x230221u);
      }
      *a3 = 3;
      goto LABEL_105;
    }
    if ( !NtfsCheckFileRecord(a1, (__int64)v12, 0LL, 0LL, 0, &v43) )
    {
      v6 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_105;
      v7 = 2294317;
      goto LABEL_104;
    }
  }
  v14 = (char *)v12 + v12[10];
  if ( *(_DWORD *)v14 != 16 )
  {
    v6 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v7 = 2294334;
    goto LABEL_104;
  }
  v15 = &v14[*((unsigned __int16 *)v14 + 10)];
  v16 = *(_QWORD *)(a2 + 448);
  if ( v16 && *(_QWORD *)v15 != v16
    || (v17 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v15 + 1) != v17
    || (v18 = *(_QWORD *)(a2 + 464)) != 0 && *((_QWORD *)v15 + 2) != v18
    || (v19 = *(_QWORD *)(a2 + 472)) != 0 && *((_QWORD *)v15 + 3) != v19 )
  {
    v6 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v7 = 2294356;
    goto LABEL_104;
  }
  v35 = NtfsDeviceIoControlAsync(a1, *(_DEVICE_OBJECT **)(a2 + 224), 458788, 0LL, 0);
  if ( v35 == -1073741662 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    {
LABEL_80:
      if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
        goto LABEL_81;
      v20 = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
      v21 = (__int64)v20;
      v38 = v20;
      if ( !v20 )
      {
        *a3 = 6;
        v6 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_105;
        v7 = 2294408;
        goto LABEL_104;
      }
      v22 = 0x2000;
      v23 = v20;
      v42 = v20;
      v24 = 0LL;
      v40 = 0LL;
      do
      {
        NtfsLookupRealAllocationInternal(a1, *(_QWORD *)(a2 + 64), 0, v24, &v39, &v44, 0LL, 0LL);
        v25 = *(_BYTE *)(a2 + 488);
        v26 = v44 << v25;
        v43 = v44 << v25;
        if ( v44 << v25 > v22 )
          v26 = v22;
        v41 = v26;
        v43 = v26;
        *(_DWORD *)v31 = v26;
        v27 = NtfsPerformVerifyDiskRead(a1, a2, v23, v39 << v25, *(_QWORD *)v31);
        v6 = v27;
        if ( v27 < 0 )
        {
          v6 = v27;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v27 < 0xFFFFFFED
            && v27 != -1073741802
            && v27 != -1073741807
            && (unsigned int)(v27 + 2147483643) > 1
            && v27 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v27, 0x2302B3u);
          }
          *a3 = 4;
          goto LABEL_105;
        }
        v22 -= v41;
        v23 += (unsigned int)v41;
        v42 = v23;
        v24 = v44 + v40;
        v40 += v44;
      }
      while ( v22 );
      if ( !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0, v21, 0, 0x2000, 0LL) )
        goto LABEL_105;
      if ( LfsVerifyLogFile(*(_QWORD *)(a2 + 232), v21) )
      {
LABEL_81:
        v6 = 0;
        goto LABEL_105;
      }
      v6 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_105;
      v7 = 2294488;
LABEL_104:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      goto LABEL_105;
    }
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    goto LABEL_80;
  }
  if ( NtfsStatusDebugFlags
    && v35 != 294
    && v35
    && v35 - 298 > 1
    && v35 < 0xFFFFFFED
    && v35 != -1073741608
    && v35 != -1073741802
    && v35 != -1073741807
    && v35 + 2147483643 > 1
    && v35 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v35, 0x23026Eu);
  }
  if ( v35 == -1073741662 )
    *a3 = 8;
  v6 = -1073741806;
  if ( NtfsStatusDebugFlags )
  {
    v7 = 2294386;
    goto LABEL_104;
  }
LABEL_105:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v37 )
    ExFreePoolWithTag(v37, 0);
  if ( v38 )
    ExFreePoolWithTag(v38, 0);
  return v6;
}
