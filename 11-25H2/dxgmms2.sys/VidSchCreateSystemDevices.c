/*
 * XREFs of VidSchCreateSystemDevices
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiCreateContextInternal
 *     VidSchiCreateDeviceInternal
 *     VidSchiGetSoftwareOnlyNodeForDriverEngine
 *     VidSchiSchedulerNodeToDriverEngine
 */

__int64 __fastcall VidSchCreateSystemDevices(__int64 a1)
{
  __int64 *v1; // r15
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _VIDSCH_DEVICE **v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  int SoftwareOnlyNodeForDriverEngine; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int i; // edi
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // r14
  int v20; // eax
  __int64 v21; // rcx
  __int64 ContextInternal; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int j; // esi
  __int64 v28; // rax
  __int64 v29; // r14
  int v30; // ecx
  struct _VIDSCH_DEVICE *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  const wchar_t *v34; // r9
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v40; // [rsp+28h] [rbp-89h]
  __int64 v41; // [rsp+28h] [rbp-89h]
  __int64 v42; // [rsp+30h] [rbp-81h]
  __int128 v43[2]; // [rsp+58h] [rbp-59h] BYREF
  int v44; // [rsp+78h] [rbp-39h]
  __int128 v45; // [rsp+80h] [rbp-31h] BYREF
  __int64 v46; // [rsp+90h] [rbp-21h]
  __int128 v47; // [rsp+98h] [rbp-19h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-9h]
  int v49; // [rsp+B8h] [rbp+7h]
  __int128 v50[2]; // [rsp+C0h] [rbp+Fh] BYREF
  int v51; // [rsp+E0h] [rbp+2Fh]

  v1 = (__int64 *)(a1 + 256);
  v46 = 0LL;
  v45 = 0LL;
  LODWORD(v45) = 1;
  v3 = VidSchiCreateDeviceInternal((KSPIN_LOCK *)a1, &v45, 0LL, (__int64 *)(a1 + 256));
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(1LL, *(_QWORD *)(a1 + 16));
    v4 = *(_QWORD *)(a1 + 16);
    WdLogGlobalForLineNumber = 1123;
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"Creating system device failed. Adapter:0x%I64x",
      v4,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v3;
  }
  v6 = (struct _VIDSCH_DEVICE **)(a1 + 312);
  v45 = 0LL;
  LODWORD(v45) = 17;
  v46 = 0LL;
  v3 = VidSchiCreateDeviceInternal((KSPIN_LOCK *)a1, &v45, 0LL, (__int64 *)(a1 + 312));
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(1LL, *(_QWORD *)(a1 + 16));
    v40 = *(_QWORD *)(a1 + 16);
    WdLogGlobalForLineNumber = 1134;
    DxgkLogInternalTriageEvent(v7, 0x40000LL, v8, (__int64)L"Creating paging device failed", v40, 0LL, 0LL, 0LL);
    return (unsigned int)v3;
  }
  v49 = 0;
  v47 = 0LL;
  HIDWORD(v47) = 7;
  LODWORD(v47) = 268;
  v9 = *(_DWORD *)(a1 + 40) * *(_DWORD *)(a1 + 152);
  v48 = 0LL;
  HIDWORD(v48) = 2 * v9;
  SoftwareOnlyNodeForDriverEngine = VidSchiGetSoftwareOnlyNodeForDriverEngine(a1, 0);
  v11 = *v1;
  DWORD1(v47) = SoftwareOnlyNodeForDriverEngine;
  v12 = VidSchiCreateContextInternal(v11, &v47, 0LL);
  *(_QWORD *)(a1 + 264) = v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(1LL, *(_QWORD *)(a1 + 16));
    v41 = *(_QWORD *)(a1 + 16);
    WdLogGlobalForLineNumber = 1163;
    DxgkLogInternalTriageEvent(
      v13,
      0x40000LL,
      v14,
      (__int64)L"GlobalRealtimeSchedulingContext creation failed. Adapter:0x%I64x",
      v41,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741823;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 84); ++i )
  {
    v16 = *(_QWORD *)(a1 + 688);
    v17 = *(_DWORD *)(a1 + 760);
    v18 = v16 + 8LL * i;
    if ( i >= v17 )
    {
      v18 = *(_QWORD *)(a1 + 688);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v18 + 12LL) & 2) == 0 )
    {
      v19 = 8LL * i;
      if ( i < v17 )
      {
        v16 += v19;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v16 + 12LL) & 0x40) == 0 )
      {
        v51 = 0;
        HIDWORD(v50[0]) = 7;
        DWORD1(v50[0]) = i;
        LODWORD(v50[0]) = 20;
        v50[1] = 0LL;
        v20 = VidSchiSchedulerNodeToDriverEngine(a1, i);
        v21 = *v1;
        DWORD2(v50[0]) = v20;
        ContextInternal = VidSchiCreateContextInternal(v21, v50, 0LL);
        v23 = v19 + *(_QWORD *)(a1 + 688);
        if ( i >= *(_DWORD *)(a1 + 760) )
        {
          v23 = *(_QWORD *)(a1 + 688);
        }
        *(_QWORD *)(*(_QWORD *)v23 + 32LL) = ContextInternal;
        v24 = v19 + *(_QWORD *)(a1 + 688);
        if ( i >= *(_DWORD *)(a1 + 760) )
        {
          v24 = *(_QWORD *)(a1 + 688);
        }
        if ( !*(_QWORD *)(*(_QWORD *)v24 + 32LL) )
        {
          WdLogSingleEntry2(1LL, i, *(_QWORD *)(a1 + 16));
          v42 = *(_QWORD *)(a1 + 16);
          WdLogGlobalForLineNumber = 1198;
          DxgkLogInternalTriageEvent(
            v25,
            0x40000LL,
            v26,
            (__int64)L"NodeDefaultContext %I64d creation failed. Adapter:0x%I64x",
            i,
            v42,
            0LL,
            0LL);
          return (unsigned int)-1073741823;
        }
      }
    }
    RtlSetBitEx((PRTL_BITMAP_EX)(a1 + 544), i);
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 76); ++j )
  {
    v28 = *(_QWORD *)(a1 + 16);
    v43[1] = 0LL;
    v44 = 0;
    v29 = *(_QWORD *)(v28 + 3040) + 344LL * j;
    LODWORD(v28) = *(unsigned __int8 *)(j + a1 + 88);
    LODWORD(v43[0]) = 29;
    v30 = v28 + *(unsigned __int16 *)(v29 + 2);
    *((_QWORD *)&v43[0] + 1) = j | 0x700000000LL;
    DWORD1(v43[0]) = v30;
    v31 = *v6;
    if ( *(_BYTE *)(a1 + 55) )
    {
      LODWORD(v43[0]) = 2077;
      *(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL * j) = VidSchiCreateHwContextInternal(
                                                       v31,
                                                       (struct _VIDSCH_CONTEXT_DATA *)v43,
                                                       0LL);
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL * j) )
      {
        WdLogSingleEntry2(1LL, j, *(_QWORD *)(a1 + 16));
        v34 = L"Paging HW context %I64d creation failed. Adapter:0x%I64x";
        WdLogGlobalForLineNumber = 1247;
LABEL_35:
        DxgkLogInternalTriageEvent(v32, 0x40000LL, v33, (__int64)v34, j, *(_QWORD *)(a1 + 16), 0LL, 0LL);
        return (unsigned int)-1073741823;
      }
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 320) + 8LL * j) = VidSchiCreateContextInternal((__int64)v31, v43, 0LL);
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 8LL * j);
      if ( !v35 )
      {
        WdLogSingleEntry2(1LL, j, *(_QWORD *)(a1 + 16));
        v34 = L"Paging context %I64d creation failed. Adapter:0x%I64x";
        WdLogGlobalForLineNumber = 1262;
        goto LABEL_35;
      }
      *(_BYTE *)(v35 + 649) = 1;
      if ( (*(_BYTE *)(v29 + 16) & 0xC) == 0xC )
      {
        v36 = *(_DWORD *)(v29 + 20) + *(unsigned __int8 *)(j + a1 + 88);
        v37 = (__int64)*v6;
        LODWORD(v43[0]) |= 0x200u;
        DWORD1(v43[0]) = v36;
        *(_QWORD *)(*(_QWORD *)(a1 + 344) + 8LL * j) = VidSchiCreateContextInternal(v37, v43, 0LL);
        v38 = *(_QWORD *)(*(_QWORD *)(a1 + 344) + 8LL * j);
        if ( !v38 )
        {
          WdLogSingleEntry2(1LL, j, *(_QWORD *)(a1 + 16));
          v34 = L"VPR paging context %I64d creation failed. Adapter:0x%I64x";
          WdLogGlobalForLineNumber = 1282;
          goto LABEL_35;
        }
        *(_BYTE *)(v38 + 649) = 1;
      }
    }
  }
  return 0LL;
}
