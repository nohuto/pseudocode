/*
 * XREFs of ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ?DeferredDestructionWork@ADAPTER_RENDER@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDXGADAPTERALLOCATION@@QEAAPEAXI@Z
 *     ??_GDXGALLOCATION@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiCloseAllocation@ADAPTER_RENDER@@QEAAJPEAXPEBU_DXGKARG_CLOSEALLOCATION@@@Z
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     ?ReportDestructionComplete@DXGDEVICE@@AEAAXXZ
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?VidMmCloseAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall DXGDEVICE::DestroyDeferredAllocations(DXGDEVICE *this, struct DXGALLOCATION **a2)
{
  __int64 v4; // rdx
  void *v5; // rcx
  struct DXGALLOCATION *v6; // rax
  void **v7; // r14
  struct DXGALLOCATION *v8; // rbx
  char v9; // r15
  __int64 v10; // rax
  struct VIDMM_MULTI_ALLOC *v11; // r8
  void *v12; // rdx
  ADAPTER_RENDER *v13; // rcx
  struct DXGALLOCATION *v14; // rcx
  void *v15; // r12
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ebx
  __int64 i; // rcx
  struct DXGALLOCATION *v20; // rbx
  struct DXGALLOCATION *v21; // r13
  struct DXGADAPTERALLOCATION *v22; // rdx
  void *v23; // rcx
  void **v24; // rcx
  bool v25; // zf
  __int64 v26; // rax
  struct _DXGKARG_CLOSEALLOCATION v27; // [rsp+50h] [rbp-B0h] BYREF
  void *v28; // [rsp+60h] [rbp-A0h]
  struct _DXGKARG_DESTROYALLOCATION v29; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v30[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v31[24]; // [rsp+98h] [rbp-68h] BYREF
  void *v32[16]; // [rsp+B0h] [rbp-50h] BYREF

  memset(v32, 0, sizeof(v32));
  v6 = *a2;
  if ( !*a2 || (v7 = (void **)*((_QWORD *)v6 + 8)) == 0LL )
  {
    v7 = v32;
  }
  v27 = 0LL;
  if ( v6 )
  {
    v26 = WdLogNewEntry5_WdTrace(v5, v4);
    *(_QWORD *)(v26 + 24) = *a2;
    v4 = *((_QWORD *)*a2 + 1);
    v5 = *(void **)(v4 + 40);
    *(_QWORD *)(v26 + 32) = v5;
    WdLogGlobalForLineNumber = 1865;
  }
  v8 = a2[1];
  v9 = 1;
  while ( v8 )
  {
    v10 = WdLogNewEntry5_WdTrace(v5, v4);
    *(_QWORD *)(v10 + 24) = v8;
    *(_QWORD *)(v10 + 32) = *(_QWORD *)(*((_QWORD *)v8 + 1) + 40LL);
    v11 = (struct VIDMM_MULTI_ALLOC *)*((_QWORD *)v8 + 3);
    WdLogGlobalForLineNumber = 1880;
    if ( v11 )
    {
      VIDMM_EXPORT::VidMmCloseAllocation(
        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
        v11,
        0LL,
        (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)a2[6]);
      *((_QWORD *)v8 + 3) = 0LL;
    }
    else
    {
      DXGDEVICE::TraceCloseParavirtualizedAllocation((DXGPROCESS **)this, v8);
    }
    v5 = (void *)*((_QWORD *)v8 + 4);
    if ( v5 )
    {
      v7[v27.NumAllocations++] = v5;
      *((_QWORD *)v8 + 4) = 0LL;
    }
    v8 = (struct DXGALLOCATION *)*((_QWORD *)v8 + 8);
  }
  if ( v27.NumAllocations )
  {
    v12 = (void *)*((_QWORD *)this + 77);
    v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
    v27.pOpenHandleList = v7;
    ADAPTER_RENDER::DdiCloseAllocation(v13, v12, &v27);
  }
  v14 = *a2;
  v15 = 0LL;
  v28 = 0LL;
  if ( v14 )
  {
    if ( (*((_DWORD *)v14 + 1) & 1) != 0 )
    {
      v16 = *((_QWORD *)v14 + 7);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v16 + 152);
        if ( v17 )
        {
          if ( *(DXGDEVICE **)(v17 + 80) == this )
          {
            v25 = (*(_DWORD *)(v17 + 72))-- == 1;
            if ( v25 )
            {
              DXGAUTOMUTEX::DXGAUTOMUTEX(
                (DXGAUTOMUTEX *)v30,
                (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)*a2 + 7) + 152LL) + 8LL),
                0);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*a2 + 7) + 152LL) + 80LL) = 0LL;
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
            }
          }
        }
        v18 = 0;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v31, (struct DXGALLOCATION *)((char *)*a2 + 80), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v31);
        for ( i = *((_QWORD *)*a2 + 3); i; ++v18 )
        {
          i = *(_QWORD *)(i + 64);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v31);
        DXGSHAREDRESOURCE::ReleaseReference(*((DXGSHAREDRESOURCE **)*a2 + 7), v7, v18);
        *((_QWORD *)*a2 + 7) = 0LL;
      }
      v9 = 0;
    }
    else
    {
      v15 = (void *)*((_QWORD *)v14 + 7);
      v28 = v15;
    }
  }
  v20 = a2[1];
  memset(&v29, 0, sizeof(v29));
  if ( v20 )
  {
    while ( 1 )
    {
      v21 = (struct DXGALLOCATION *)*((_QWORD *)v20 + 8);
      if ( (*((_DWORD *)v20 + 18) & 0x800) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2006;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_Pinned == FALSE",
          2006LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)v20 + 18) & 0x7FE) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2007;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_DirectFlipIndex == 0",
          2007LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v22 = (struct DXGADAPTERALLOCATION *)*((_QWORD *)v20 + 6);
      if ( v22 )
      {
        if ( !v9 )
        {
          goto LABEL_41;
        }
        DXGDEVICE::DestroyAdapterAllocation((DXGPROCESS **)this, v22);
        v23 = *(void **)(*((_QWORD *)v20 + 6) + 16LL);
        if ( v23 )
        {
          v7[v29.NumAllocations++] = v23;
          *(_QWORD *)(*((_QWORD *)v20 + 6) + 16LL) = 0LL;
        }
      }
      else if ( !v9 )
      {
LABEL_41:
        if ( !*a2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2029;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTracker->m_pResource", 2029LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*((_DWORD *)*a2 + 1) & 1) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2030;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pTracker->m_pResource->m_SharedResource",
            2030LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      if ( !*a2 || (*((_DWORD *)*a2 + 1) & 1) == 0 )
      {
        v24 = (void **)*((_QWORD *)v20 + 6);
        if ( v24 )
        {
          DXGADAPTERALLOCATION::`scalar deleting destructor'(v24);
        }
      }
      DXGALLOCATION::`scalar deleting destructor'(v20, (__int64)v22);
      v20 = v21;
      if ( !v21 )
      {
        v15 = v28;
        break;
      }
    }
  }
  if ( v9 )
  {
    v25 = *a2 == 0LL;
    v29.hResource = v15;
    v29.Flags.Value = !v25;
    if ( v29.NumAllocations )
    {
      v29.pAllocationList = v7;
    }
    else
    {
      v29.pAllocationList = 0LL;
      if ( !v15 )
      {
        goto LABEL_36;
      }
    }
    ADAPTER_RENDER::DdiDestroyAllocation(*((ADAPTER_RENDER **)this + 2), &v29, 0LL);
  }
LABEL_36:
  DXGDEVICE::ReportDestructionComplete(this);
}
