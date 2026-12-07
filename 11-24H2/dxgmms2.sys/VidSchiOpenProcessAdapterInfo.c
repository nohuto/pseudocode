/*
 * XREFs of VidSchiOpenProcessAdapterInfo
 * Callers:
 *     VidSchiCreateDeviceInternal
 * Callees:
 *     ??0VIDSCH_PROCESS_ADAPTER_INFO@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GVIDSCH_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_NODE_STATISTICS@@$07$0DCGBGJFG@@@QEAAPEAPEAU_VIDSCH_NODE_STATISTICS@@I@Z
 *     ?VidSchiSetupKnownProcessBoost@@YAJPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PROCESS@@PEAUVIDSCH_PROCESS_ADAPTER_INFO@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3471725883__private_IsEnabledDeviceUsageNoInline
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VidSchiOpenProcessAdapterInfo(struct _VIDSCH_PROCESS *a1, struct _VIDSCH_GLOBAL *a2)
{
  __int64 v2; // rbx
  unsigned __int64 *v3; // r15
  _DWORD *v6; // rcx
  VIDSCH_PROCESS_ADAPTER_INFO *Pool2; // rax
  _QWORD *v9; // rcx
  __int64 v10; // r9
  int v11; // r12d
  unsigned int i; // esi
  void *v13; // rcx
  unsigned int j; // esi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  PVOID *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  wchar_t *v27; // r13
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rsi
  PVOID v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // r15
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // r9
  unsigned int v38; // r11d
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  wchar_t *v44; // r10
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // r8d
  const void **v48; // rcx
  const void **v49; // rdx
  const void *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  const wchar_t *v53; // r9
  __int64 v54; // rax
  unsigned int v55; // esi
  VIDSCH_PROCESS_ADAPTER_INFO *v56; // rcx
  PPCW_DATA Data; // [rsp+20h] [rbp-88h]
  __int64 v58; // [rsp+28h] [rbp-80h]
  __int64 v59; // [rsp+30h] [rbp-78h]
  __int64 v60; // [rsp+38h] [rbp-70h]
  _PCW_DATA v61; // [rsp+50h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-48h] BYREF
  __int64 v63; // [rsp+B8h] [rbp+10h]

  v2 = *((unsigned int *)a2 + 1);
  v3 = (unsigned __int64 *)((char *)a1 + 2664);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 333, 0);
  v6 = *(_DWORD **)(*((_QWORD *)a1 + 4) + 8 * v2);
  if ( v6 )
  {
    ++*v6;
LABEL_3:
    ExReleasePushLockExclusiveEx(v3, 0);
    return 0LL;
  }
  Pool2 = (VIDSCH_PROCESS_ADAPTER_INFO *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, '2aiV');
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 29027;
    ExReleasePushLockExclusiveEx(v3, 0);
    return 3221225495LL;
  }
  *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) = VIDSCH_PROCESS_ADAPTER_INFO::VIDSCH_PROCESS_ADAPTER_INFO(Pool2);
  **(_DWORD **)(*((_QWORD *)a1 + 4) + 8 * v2) = 1;
  v9 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 216LL);
  v9[1] = v9;
  *v9 = v9;
  v11 = VidSchiSetupKnownProcessBoost(
          a2,
          a1,
          *(struct VIDSCH_PROCESS_ADAPTER_INFO **)(*((_QWORD *)a1 + 4) + 8 * v2),
          v10);
  if ( v11 >= 0 )
  {
    if ( NonPagedPoolZeroedArray<_VIDSCH_NODE_STATISTICS *,8,845244758>::AllocateElements(
           (PVOID *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL),
           *((_DWORD *)a2 + 21)) )
    {
      v27 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v27 )
      {
        v30 = 0LL;
        if ( *((_DWORD *)a2 + 20) )
        {
          while ( 1 )
          {
            v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE0uLL, '2aiV');
            v32 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
            v33 = *(_QWORD **)(v32 + 8);
            if ( (unsigned int)v30 < *(_DWORD *)(v32 + 80) )
            {
              v33 += v30;
            }
            *v33 = v31;
            v34 = 8 * v30;
            v35 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
            v36 = *(_QWORD **)(v35 + 8);
            if ( (unsigned int)v30 < *(_DWORD *)(v35 + 80) )
            {
              v36 = (_QWORD *)((char *)v36 + v34);
            }
            if ( !*v36 )
            {
              break;
            }
            v37 = *((_QWORD *)a2 + 86);
            v38 = *((_DWORD *)a2 + 190);
            v63 = *((_QWORD *)a2 + 2);
            v39 = v34 + v37;
            if ( (unsigned int)v30 >= v38 )
            {
              v39 = *((_QWORD *)a2 + 86);
            }
            v40 = *(_QWORD *)(344LL * *(unsigned __int16 *)(*(_QWORD *)v39 + 6LL)
                            + *(_QWORD *)(*((_QWORD *)a2 + 2) + 3040LL)
                            + 32);
            v41 = v34 + v37;
            if ( (unsigned int)v30 >= v38 )
            {
              v41 = *((_QWORD *)a2 + 86);
            }
            v42 = 74LL * *(unsigned __int16 *)(*(_QWORD *)v41 + 8LL);
            DestinationString = 0LL;
            v43 = *(int *)(v42 + v40);
            if ( (_DWORD)v43 )
            {
              v44 = off_14005A1A0[v43];
            }
            else
            {
              v44 = (wchar_t *)(v42 + v40 + 4);
            }
            v45 = v37;
            if ( (unsigned int)v30 < v38 )
            {
              v45 = v34 + v37;
              v37 += v34;
            }
            LODWORD(v60) = *(unsigned __int16 *)(*(_QWORD *)v45 + 8LL);
            LODWORD(v59) = *(unsigned __int16 *)(*(_QWORD *)v37 + 6LL);
            LODWORD(v58) = *(_DWORD *)(v63 + 412);
            LODWORD(Data) = *(_DWORD *)(v63 + 416);
            v11 = RtlStringCbPrintfW(
                    v27,
                    0x208uLL,
                    L"pid_%Iu_luid_0x%08X_0x%08X_phys_%u_eng_%u_engtype_%s",
                    *((_QWORD *)a1 + 330),
                    Data,
                    v58,
                    v59,
                    v60,
                    v44);
            if ( v11 < 0 )
            {
              WdLogSingleEntry0(1LL);
              v51 = 0LL;
              v53 = L"Failed to create name string for GpuPerformanceCounterSetEngine";
              v54 = 29092LL;
              goto LABEL_59;
            }
            RtlInitUnicodeString(&DestinationString, v27);
            v46 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
            v47 = *(_DWORD *)(v46 + 80);
            v48 = *(const void ***)(v46 + 8);
            v49 = &v48[(unsigned __int64)v34 / 8];
            if ( (unsigned int)v30 >= v47 )
            {
              v49 = v48;
            }
            v50 = *v49;
            if ( (unsigned int)v30 < v47 )
            {
              v48 = (const void **)((char *)v48 + v34);
            }
            v61.Data = v50;
            v61.Size = 224;
            v11 = PcwCreateInstance(
                    (PPCW_INSTANCE *)*v48 + 27,
                    GpuPerformanceCounterSetEngine,
                    &DestinationString,
                    1u,
                    &v61);
            if ( v11 < 0 )
            {
              WdLogSingleEntry0(1LL);
              v53 = L"Failed to create GpuPerformanceCounterSetEngine";
              v54 = 29100LL;
LABEL_59:
              WdLogGlobalForLineNumber = v54;
              DxgkLogInternalTriageEvent(v51, 0x40000LL, v52, (__int64)v53, v54, 0LL, 0LL, 0LL);
              goto LABEL_62;
            }
            v30 = (unsigned int)(v30 + 1);
            if ( (unsigned int)v30 >= *((_DWORD *)a2 + 20) )
            {
              goto LABEL_62;
            }
          }
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 29070;
          v11 = -1073741801;
LABEL_62:
          v3 = (unsigned __int64 *)((char *)a1 + 2664);
        }
        operator delete(v27);
        if ( v11 < 0 )
        {
          goto LABEL_10;
        }
        v55 = 0;
        if ( !*((_DWORD *)a2 + 10) )
        {
          goto LABEL_3;
        }
        while ( 1 )
        {
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL * v55 + 88) = ExAllocatePool2(
                                                                                      POOL_FLAG_NON_PAGED,
                                                                                      0xCuLL,
                                                                                      '2aiV');
          if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL * v55 + 88) )
          {
            break;
          }
          if ( ++v55 >= *((_DWORD *)a2 + 10) )
          {
            goto LABEL_3;
          }
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 29124;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 29057;
        DxgkLogInternalTriageEvent(
          v28,
          0x40000LL,
          v29,
          (__int64)L"Failed to create name string for GpuPerformanceCounterSetEngine",
          29057LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 29046;
    }
    v11 = -1073741801;
  }
LABEL_10:
  for ( i = 0; i < *((_DWORD *)a2 + 10); ++i )
  {
    v13 = *(void **)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL * i + 88);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL * i + 88) = 0LL;
    }
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) + 8LL) )
  {
    for ( j = 0; j < *((_DWORD *)a2 + 20); ++j )
    {
      v15 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
      v16 = *(_QWORD **)(v15 + 8);
      if ( j < *(_DWORD *)(v15 + 80) )
      {
        v16 += j;
      }
      if ( *v16 )
      {
        if ( (unsigned int)Feature_3471725883__private_IsEnabledDeviceUsageNoInline() )
        {
          v17 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
          v18 = *(_DWORD *)(v17 + 80);
          v19 = *(_QWORD *)(v17 + 8);
          v20 = v19 + 8LL * j;
          if ( j >= v18 )
          {
            v20 = v19;
          }
          if ( *(_QWORD *)(*(_QWORD *)v20 + 216LL) )
          {
            if ( j < v18 )
            {
              v19 += 8LL * j;
            }
            PcwCloseInstance(*(PPCW_INSTANCE *)(*(_QWORD *)v19 + 216LL));
            v21 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
            v22 = *(_QWORD *)(v21 + 8) + 8LL * j;
            if ( j >= *(_DWORD *)(v21 + 80) )
            {
              v22 = *(_QWORD *)(v21 + 8);
            }
            *(_QWORD *)(*(_QWORD *)v22 + 216LL) = 0LL;
          }
        }
        v23 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
        v24 = *(PVOID **)(v23 + 8);
        if ( j < *(_DWORD *)(v23 + 80) )
        {
          v24 += j;
        }
        ExFreePoolWithTag(*v24, 0);
        v25 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2);
        v26 = *(_QWORD **)(v25 + 8);
        if ( j < *(_DWORD *)(v25 + 80) )
        {
          v26 += j;
        }
        *v26 = 0LL;
      }
    }
  }
  v56 = *(VIDSCH_PROCESS_ADAPTER_INFO **)(*((_QWORD *)a1 + 4) + 8 * v2);
  if ( v56 )
  {
    VIDSCH_PROCESS_ADAPTER_INFO::`scalar deleting destructor'(v56);
    ExFreePoolWithTag(*(PVOID *)(*((_QWORD *)a1 + 4) + 8 * v2), 0);
    *(_QWORD *)(*((_QWORD *)a1 + 4) + 8 * v2) = 0LL;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1 + 333, 0);
  return (unsigned int)v11;
}
