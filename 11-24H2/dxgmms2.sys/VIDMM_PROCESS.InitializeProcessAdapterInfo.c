/*
 * XREFs of ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??0CVirtualAddressAllocator@@QEAA@XZ
 *     ??0VIDMM_PROCESS_ADAPTER_INFO@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3471725883__private_IsEnabledDeviceUsageNoInline
 *     RtlStringCbPrintfW
 */

struct VIDMM_PROCESS_ADAPTER_INFO *__fastcall VIDMM_PROCESS::InitializeProcessAdapterInfo(
        struct VIDMM_PARTITION **this,
        struct VIDMM_GLOBAL *a2)
{
  struct VIDMM_PARTITION **v3; // r13
  VIDMM_PROCESS_ADAPTER_INFO *v4; // rax
  VIDMM_PROCESS_ADAPTER_INFO *v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  __int64 *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  const wchar_t *v16; // r9
  __int64 v17; // rdx
  unsigned __int16 v18; // r14
  __int64 v19; // r15
  unsigned __int64 v20; // rbp
  __int64 v21; // rax
  SIZE_T v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rbp
  unsigned int j; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  CVirtualAddressAllocator *v28; // rax
  CVirtualAddressAllocator *v29; // rax
  wchar_t *v30; // r15
  NTSTATUS v31; // r14d
  unsigned int v32; // ebp
  __int64 v33; // r13
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v34; // r14d
  _QWORD *v35; // r15
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rax
  const wchar_t *v40; // r9
  __int64 v41; // rdx
  CVirtualAddressAllocator *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  unsigned int i; // ebp
  __int64 v47; // r15
  __int64 v48; // r14
  _PCW_INSTANCE *v49; // rcx
  int v50; // eax
  unsigned int v51; // eax
  _QWORD *v52; // rax
  __int64 v53; // rdx
  _QWORD *v54; // rcx
  __int64 v55; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  PPCW_DATA Data; // [rsp+20h] [rbp-88h]
  __int64 v60; // [rsp+28h] [rbp-80h]
  __int64 v61; // [rsp+30h] [rbp-78h]
  _PCW_DATA v62; // [rsp+50h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-48h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+C0h] [rbp+18h]
  wchar_t *pszDesta; // [rsp+C0h] [rbp+18h]

  v3 = this;
  v4 = (VIDMM_PROCESS_ADAPTER_INFO *)operator new(0x770uLL, 0x33316956u, POOL_FLAG_PAGED);
  if ( !v4 || (v5 = VIDMM_PROCESS_ADAPTER_INFO::VIDMM_PROCESS_ADAPTER_INFO(v4)) == 0LL )
  {
    _InterlockedAdd(&dword_14008271C, 1u);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 658;
    DxgkLogInternalTriageEvent(
      v57,
      262145LL,
      v58,
      (__int64)L"Couldn't allocate memory for adapter info.",
      658LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v6 = *((unsigned int *)a2 + 1736);
  v7 = 304 * v6;
  if ( !is_mul_ok(v6, 0x130uLL) )
  {
    v7 = -1LL;
  }
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
  {
    v9 = -1LL;
  }
  v10 = operator new[](v9, 0x61316956u, POOL_FLAG_PAGED);
  if ( v10 )
  {
    v11 = v10 + 1;
    *v10 = v6;
    `vector constructor iterator'(
      (_VIDMM_DEVICE_COMMITMENT_INFO *)(v10 + 1),
      304LL,
      (unsigned int)v6,
      VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO::VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (__int64 *)((char *)v5 + 16);
  *((_QWORD *)v5 + 2) = v11;
  if ( !v11 )
  {
    _InterlockedAdd(&dword_140082720, 1u);
    WdLogSingleEntry0(6LL);
    v15 = 666LL;
LABEL_12:
    v16 = L"Couldn't allocate memory for commitment info.";
LABEL_13:
    v17 = 262145LL;
LABEL_14:
    WdLogGlobalForLineNumber = v15;
    DxgkLogInternalTriageEvent(v13, v17, v14, (__int64)v16, v15, 0LL, 0LL, 0LL);
LABEL_50:
    v42 = (CVirtualAddressAllocator *)*((_QWORD *)v5 + 23);
    if ( v42 )
    {
      CVirtualAddressAllocator::DestroyVaAllocator(v42);
    }
    if ( (unsigned int)Feature_3471725883__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *v12 )
      {
        for ( i = 0; i < *((_DWORD *)a2 + 1736); ++i )
        {
          v47 = *v12;
          v48 = 304LL * (unsigned __int16)i;
          v49 = *(_PCW_INSTANCE **)(v48 + *v12 + 256);
          if ( v49 )
          {
            PcwCloseInstance(v49);
            *(_QWORD *)(v48 + v47 + 256) = 0LL;
          }
        }
      }
    }
    VIDMM_PROCESS_ADAPTER_INFO::`scalar deleting destructor'(v5, v43, v44, v45);
    return 0LL;
  }
  v18 = 0;
  if ( *((_DWORD *)a2 + 1736) )
  {
    while ( 1 )
    {
      v19 = *(_QWORD *)(*((_QWORD *)a2 + 5029) + 8LL * v18);
      v20 = *(unsigned int *)(v19 + 64);
      v21 = 184 * v20;
      pszDest = (NTSTRSAFE_PWSTR)v20;
      if ( !is_mul_ok(v20, 0xB8uLL) )
      {
        v21 = -1LL;
      }
      v8 = __CFADD__(v21, 8LL);
      v22 = v21 + 8;
      if ( v8 )
      {
        v22 = -1LL;
      }
      v23 = operator new[](v22, 0x34316956u, POOL_FLAG_PAGED);
      if ( !v23 )
      {
        break;
      }
      *v23 = v20;
      v24 = v23 + 1;
      `vector constructor iterator'(
        (_VIDMM_DEVICE_COMMITMENT_INFO *)(v23 + 1),
        184LL,
        (__int64)pszDest,
        VIDMM_PROCESS_COMMITMENT_INFO::VIDMM_PROCESS_COMMITMENT_INFO);
      if ( !v24 )
      {
        break;
      }
      for ( j = 0; j < *(_DWORD *)(v19 + 64); v24[23 * v26] = v3 )
      {
        v26 = j++;
      }
      v27 = v18++;
      *(_QWORD *)(304 * v27 + *v12) = v24;
      if ( (unsigned int)v18 >= *((_DWORD *)a2 + 1736) )
      {
        goto LABEL_25;
      }
    }
    _InterlockedAdd(&dword_140082720, 1u);
    WdLogSingleEntry0(6LL);
    v15 = 680LL;
    goto LABEL_12;
  }
LABEL_25:
  if ( (*((_BYTE *)a2 + 40936) & 0x10) != 0 && ((_DWORD)v3[12] & 2) == 0 )
  {
    v28 = (CVirtualAddressAllocator *)operator new(0x98uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v28 )
    {
      v29 = CVirtualAddressAllocator::CVirtualAddressAllocator(v28);
    }
    else
    {
      v29 = 0LL;
    }
    *((_QWORD *)v5 + 23) = v29;
    if ( !v29 )
    {
      WdLogSingleEntry0(1LL);
      v15 = 701LL;
      v16 = L"Failed to allocate CVirtualAddressAllocator";
LABEL_33:
      v17 = 0x40000LL;
      goto LABEL_14;
    }
    if ( (int)CVirtualAddressAllocator::InitializeVaAllocator(
                v29,
                1LL << *((_DWORD *)a2 + 10232),
                *((_DWORD *)a2 + 10247),
                a2,
                (struct VIDMM_PROCESS *)v3) < 0 )
    {
      WdLogSingleEntry0(1LL);
      v15 = 713LL;
      v16 = L"Failed to initialize CVirtualAddressAllocator";
      goto LABEL_33;
    }
  }
  pszDesta = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  v30 = pszDesta;
  if ( !pszDesta )
  {
    _InterlockedAdd(&dword_140082870, 1u);
    WdLogSingleEntry0(6LL);
    v15 = 721LL;
    v16 = L"Failed to create name string for GpuPerformanceCounterSetProcessMemory";
    goto LABEL_13;
  }
  v31 = 0;
  v32 = 0;
  if ( *((_DWORD *)a2 + 1736) )
  {
    while ( 1 )
    {
      v33 = 304LL * (unsigned __int16)v32 + *v12 + 8;
      v34 = D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL;
      *(_QWORD *)(v33 + 16) = v5;
      v35 = (_QWORD *)(v33 + 24);
      do
      {
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(a2, v32, v34++, this[37]);
        *v35++ = *((_QWORD *)SegmentGroupState + 4);
      }
      while ( v34 < 2 );
      v37 = *((_QWORD *)a2 + 3);
      v30 = pszDesta;
      v12 = (__int64 *)((char *)v5 + 16);
      DestinationString = 0LL;
      LODWORD(v61) = v32;
      LODWORD(v60) = *(_DWORD *)(v37 + 412);
      LODWORD(Data) = *(_DWORD *)(v37 + 416);
      v31 = RtlStringCbPrintfW(
              pszDesta,
              0x208uLL,
              L"pid_%u_luid_0x%08X_0x%08X_phys_%u",
              *((unsigned int *)this + 2),
              Data,
              v60,
              v61);
      if ( v31 < 0 )
      {
        break;
      }
      RtlInitUnicodeString(&DestinationString, pszDesta);
      v62.Data = (const void *)v33;
      v62.Size = 296;
      v31 = PcwCreateInstance(
              (PPCW_INSTANCE *)(v33 + 248),
              GpuPerformanceCounterSetProcessMemory,
              &DestinationString,
              1u,
              &v62);
      if ( v31 < 0 )
      {
        _InterlockedAdd(&dword_140082870, 1u);
        WdLogSingleEntry0(6LL);
        v39 = 757LL;
        v40 = L"Failed to create GpuPerformanceCounterSetProcessMemory";
        v41 = 262145LL;
        goto LABEL_47;
      }
      if ( ++v32 >= *((_DWORD *)a2 + 1736) )
      {
        goto LABEL_48;
      }
    }
    WdLogSingleEntry0(1LL);
    v39 = 749LL;
    v40 = L"Failed to create name string for GpuPerformanceCounterSetProcessMemory";
    v41 = 0x40000LL;
LABEL_47:
    WdLogGlobalForLineNumber = v39;
    DxgkLogInternalTriageEvent(0LL, v41, v38, (__int64)v40, v39, 0LL, 0LL, 0LL);
LABEL_48:
    v3 = this;
  }
  operator delete(v30);
  if ( v31 < 0 )
  {
    goto LABEL_50;
  }
  v50 = *((_DWORD *)v5 + 38);
  if ( dword_1400823A8 )
  {
    v51 = v50 & 0xFFFFFFF8 | 6;
  }
  else
  {
    v51 = v50 | 7;
  }
  *((_DWORD *)v5 + 38) = v51;
  if ( (VIDMM_GLOBAL::_Config & 4) != 0
    && DXGPROCESS::GetCurrent()
    && (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) != 0 )
  {
    *((_DWORD *)v5 + 41) = 1;
  }
  *(_QWORD *)v5 = a2;
  *((_DWORD *)v5 + 2) = 1;
  *((_QWORD *)v5 + 5) = v3;
  DXGPUSHLOCK::AcquireExclusive((struct VIDMM_GLOBAL *)((char *)a2 + 41080));
  v52 = (_QWORD *)((char *)a2 + 41128);
  v53 = *((_QWORD *)a2 + 5141);
  v54 = (_QWORD *)((char *)v5 + 24);
  if ( *(struct VIDMM_GLOBAL **)(v53 + 8) != (struct VIDMM_GLOBAL *)((char *)a2 + 41128) )
  {
    __fastfail(3u);
  }
  *v54 = v53;
  *((_QWORD *)v5 + 4) = v52;
  *(_QWORD *)(v53 + 8) = v54;
  *v52 = v54;
  v55 = *((_QWORD *)a2 + 5597);
  *((_QWORD *)a2 + 5597) = v55 + 1;
  *((_QWORD *)v5 + 25) = v55;
  *((_QWORD *)a2 + 5136) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 5135, 0);
  KeLeaveCriticalRegion();
  VIDMM_GLOBAL::RequestNewBudget(a2, 1);
  return v5;
}
