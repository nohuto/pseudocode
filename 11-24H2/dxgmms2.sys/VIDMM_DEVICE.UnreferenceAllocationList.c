/*
 * XREFs of ?UnreferenceAllocationList@VIDMM_DEVICE@@QEAAXPEAPEAUVIDMM_ALLOC@@_KPEA_K@Z
 * Callers:
 *     ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     DxgkLogInternalTriageEvent
 *     ValidateAllocationReferences
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_DEVICE::UnreferenceAllocationList(
        VIDMM_DEVICE *this,
        struct VIDMM_ALLOC **a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  DXGPUSHLOCK *v8; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  struct VIDMM_ALLOC **v11; // r14
  __int64 v12; // rcx
  __int64 *v13; // r10
  __int64 v14; // r11
  __int64 v15; // r9
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  VIDMM_DEVICE *v20; // rbx
  VIDMM_DEVICE *v21; // rcx
  VIDMM_DEVICE **v22; // rax
  VIDMM_DEVICE **v23; // rcx
  _QWORD *v24; // r10
  unsigned int v25; // r9d
  __int64 v26; // rdi
  __int64 v27; // r13
  __int64 v28; // r15
  unsigned __int64 v29; // r14
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 *v36; // rax
  __int64 v37; // r8
  __int64 v38; // [rsp+50h] [rbp-38h] BYREF
  __int64 v39; // [rsp+58h] [rbp-30h]

  v8 = (DXGPUSHLOCK *)(*((_QWORD *)this + 2) + 48LL);
  if ( *((_QWORD *)this + 2) != -48LL && *(struct _KTHREAD **)(*((_QWORD *)this + 2) + 56LL) == KeGetCurrentThread() )
  {
LABEL_35:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      v34,
      262146LL,
      v35,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireExclusive(v8);
  VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)this + 2));
  v11 = &a2[a3];
  while ( a2 != v11 )
  {
    a3 = (__int64)*a2;
    if ( *((_DWORD *)*a2 + 42) == ((*(_DWORD *)(**(_QWORD **)*a2 + 28LL) >> 5) & 1) )
    {
      WdLogSingleEntry2(1LL, (__int64)*a2, ((unsigned __int64)*(unsigned int *)(**(_QWORD **)a3 + 28LL) >> 5) & 1);
      v36 = *(__int64 **)a3;
      WdLogGlobalForLineNumber = 1724;
      DxgkLogInternalTriageEvent(
        *v36,
        0x40000LL,
        v37,
        (__int64)L"VIDMM_ALLOC 0x%p with no residency references being evicted. pGlobalAlloc->AlwaysResident=%d",
        a3,
        ((unsigned __int64)*(unsigned int *)(*v36 + 28) >> 5) & 1,
        0LL,
        0LL);
    }
    else
    {
      v12 = (__int64)*a2;
      --*(_DWORD *)(a3 + 168);
      ValidateAllocationReferences(v12);
      if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)a3) )
      {
        v13 = **(__int64 ***)a3;
        v10 = *((unsigned int *)v13 + 6);
        if ( (v10 & 0x40) == 0
          || (v9 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), *(_QWORD *)(v9 + 296) == *(_QWORD *)v13[47]) )
        {
          v14 = *v13;
          v15 = 304 * (v13[3] & 0x3F) + *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 8LL;
          if ( (*(_BYTE *)(a3 + 36) & 1) != 0 && (v10 & 0x1E0000) == 0x40000 )
          {
            v10 = 0LL;
          }
          else
          {
            v10 = ((unsigned int)v10 >> 17) & 0xF;
          }
          v16 = *(_QWORD *)(v14 + 16);
          v17 = *(_QWORD *)(v15 + 8LL * (unsigned int)v10 + 72);
          if ( v16 > v17 )
          {
            goto LABEL_34;
          }
          *(_QWORD *)(v15 + 8LL * (unsigned int)v10 + 72) = v17 - v16;
          v9 = *(_QWORD *)(v14 + 16);
          v18 = (*((_DWORD *)v13 + 6) >> 13) & 0xF;
          v19 = *(_QWORD *)(v15 + 8 * v18 + 136);
          if ( v9 > v19 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 68LL, v15, v19, v9);
            WdLogGlobalForLineNumber = 195;
LABEL_34:
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 68LL, v15, v17, v16);
            WdLogGlobalForLineNumber = 195;
            goto LABEL_35;
          }
          *(_QWORD *)(v15 + 8 * v18 + 136) = v19 - v9;
        }
        v20 = (VIDMM_DEVICE *)(a3 + 112);
        v21 = *(VIDMM_DEVICE **)v20;
        if ( *(VIDMM_DEVICE **)(*(_QWORD *)v20 + 8LL) != v20
          || (v22 = (VIDMM_DEVICE **)*((_QWORD *)v20 + 1), *v22 != v20)
          || (*v22 = v21,
              *((_QWORD *)v21 + 1) = v22,
              v23 = (VIDMM_DEVICE **)*((_QWORD *)this + 22),
              *v23 != (VIDMM_DEVICE *)((char *)this + 168)) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v20 = (char *)this + 168;
        *((_QWORD *)v20 + 1) = v23;
        *v23 = v20;
        *((_QWORD *)this + 22) = v20;
      }
    }
    ++a2;
  }
  v24 = (_QWORD *)*((_QWORD *)this + 2);
  v25 = 0;
  for ( *a4 = 0LL; v25 < *(_DWORD *)(*v24 + 6944LL); *a4 = v33 )
  {
    v10 = (__int64)&v38;
    v9 = 0LL;
    v26 = 2LL;
    v27 = 304LL * (unsigned __int16)v25 + v24[2] + 8LL + 72;
    v28 = v27 - (_QWORD)&v38;
    do
    {
      v29 = v9;
      v30 = *(_QWORD *)(v28 + v10 - 72 + 24);
      v31 = *(_QWORD *)(v28 + v10);
      *(_QWORD *)v10 = v30;
      if ( v31 > v30 )
      {
        v9 = v31 - v30;
        if ( v29 > v31 - v30 )
        {
          v9 = v29;
        }
      }
      else
      {
        *(_QWORD *)v10 = v30 - v31;
      }
      v10 += 8LL;
      --v26;
    }
    while ( v26 );
    if ( !v9 )
    {
      v10 = v39 + v38;
      v32 = *(_QWORD *)(v27 + 16);
      if ( v32 > v39 + v38 )
      {
        v9 = v32 - v10;
      }
    }
    v33 = *a4;
    if ( *a4 <= v9 )
    {
      v33 = v9;
    }
    ++v25;
  }
  VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)this + 2), v9, v10);
  *((_QWORD *)v8 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v8, 0);
  KeLeaveCriticalRegion();
}
