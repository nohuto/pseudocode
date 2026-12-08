/*
 * XREFs of ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX_NH@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?SwitchClient@DXGSWAPCHAIN@@AEAA?AW4SWAPCHAIN_CLIENT_TYPE@1@W421@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSurfacesResourcesLocalForOpener(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a2,
        int a3,
        void **a4,
        bool a5,
        char a6)
{
  int v9; // eax
  __int64 v10; // r13
  int v12; // ebx
  __int64 v13; // r12
  void **v14; // rsi
  __int64 CurrentProcess; // rax
  int v16; // eax
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  char *v21; // r13
  __int64 v22; // rax
  int v23; // eax
  unsigned int hSyncObject; // r14d
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  struct DXGPROCESS *Current; // r15
  unsigned int v33; // ecx
  __int64 v34; // r8
  struct DXGADAPTERSYNCOBJECT **v35; // [rsp+20h] [rbp-A9h]
  struct DXGADAPTERSYNCOBJECT **v36; // [rsp+20h] [rbp-A9h]
  __int64 v37; // [rsp+28h] [rbp-A1h]
  __int64 v38; // [rsp+28h] [rbp-A1h]
  __int64 v39; // [rsp+30h] [rbp-99h]
  __int64 v40; // [rsp+30h] [rbp-99h]
  __int64 v41; // [rsp+38h] [rbp-91h]
  __int64 v42; // [rsp+38h] [rbp-91h]
  void **v43; // [rsp+50h] [rbp-79h]
  __int64 v44; // [rsp+58h] [rbp-71h]
  struct DXGSYNCOBJECT *v45; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v46[24]; // [rsp+68h] [rbp-61h] BYREF
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v47; // [rsp+80h] [rbp-49h] BYREF
  __int64 v48; // [rsp+120h] [rbp+57h]
  unsigned int v49; // [rsp+130h] [rbp+67h] BYREF
  void **v50; // [rsp+138h] [rbp+6Fh]

  v50 = a4;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2367;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2367LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = DXGSWAPCHAIN::SwitchClient((__int64)this, a3 == 0);
  v10 = *(__int64 *)((char *)this + (-(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 160);
  v44 = v10;
  if ( !v10 )
  {
    return 3221225558LL;
  }
  v12 = *((_DWORD *)this + 18);
  v13 = 6LL * v9;
  v14 = (void **)((char *)a2 + 48 * (a3 == 0) + 104);
  v48 = 48LL * (a3 == 0);
  v43 = v14;
  CurrentProcess = PsGetCurrentProcess();
  LOBYTE(v41) = 1;
  LODWORD(v39) = 4;
  LODWORD(v37) = 0;
  LODWORD(v35) = v12;
  v16 = ObDuplicateObject(v10, *((_QWORD *)a2 + v13 + 13), CurrentProcess, (__int64)v14, (__int64)v35, v37, v39, v41);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = PsGetCurrentProcess();
    WdLogSingleEntry4(2LL, *((_QWORD *)a2 + v13 + 13), v10, v18, v17);
    WdLogGlobalForLineNumber = 2399;
    v19 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to dup NT handle 0x%I64x into from creator process 0x%I64x, to process 0x%I64x, status 0x%I64x",
      *((_QWORD *)a2 + v13 + 13),
      v10,
      v19,
      v17,
      0LL);
LABEL_20:
    DXGSWAPCHAIN::DestroySwapchainLocalClient(
      this,
      (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)((char *)this + (a3 != 0 ? 144LL : 96LL)));
    return (unsigned int)v17;
  }
  if ( v50 )
  {
    *v50 = *v43;
  }
  v49 = 0;
  if ( !*((_DWORD *)this + 59) )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v46, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v46);
    v45 = 0LL;
    v29 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v17) = DXGGLOBAL::OpenSyncObject(v29, *((_DWORD *)a2 + 7), &v45, &v49, 0LL);
    if ( (int)v17 < 0 )
    {
      v30 = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v30);
      WdLogGlobalForLineNumber = 2460;
      v31 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v31,
        0LL,
        0LL,
        0LL);
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v46);
      goto LABEL_20;
    }
    Current = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    hSyncObject = v49;
    v33 = (v49 >> 6) & 0xFFFFFF;
    if ( v33 < *((_DWORD *)Current + 74) )
    {
      v34 = *((_QWORD *)Current + 35);
      if ( ((v49 >> 25) & 0x60) == (*(_BYTE *)(v34 + 16LL * v33 + 8) & 0x60)
        && (*(_DWORD *)(v34 + 16LL * v33 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v34 + 16 * (((unsigned __int64)v49 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*((_QWORD *)Current + 35) + 16 * (((unsigned __int64)hSyncObject >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v46);
    v20 = v48;
LABEL_28:
    *(_DWORD *)((char *)a2 + v20 + 80) = hSyncObject;
    *((_BYTE *)a2 + v20 + 64) = 1;
    return (unsigned int)v17;
  }
  v20 = 48LL * (a3 == 0);
  v21 = (char *)a2 + v48;
  v22 = PsGetCurrentProcess();
  LOBYTE(v42) = 1;
  LODWORD(v40) = 6;
  LODWORD(v38) = 0;
  LODWORD(v36) = 0;
  v23 = ObDuplicateObject(v44, *((_QWORD *)a2 + v13 + 11), v22, (__int64)a2 + v48 + 88, (__int64)v36, v38, v40, v42);
  v17 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)a2 + v13 + 11), v23);
    WdLogGlobalForLineNumber = 2424;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x",
      *((_QWORD *)a2 + v13 + 11),
      v17,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v17;
  }
  if ( a5 )
  {
    hSyncObject = *((_DWORD *)a2 + 7);
    goto LABEL_28;
  }
  memset(&v47, 0, sizeof(v47));
  LOBYTE(v25) = a6;
  v47.hNtHandle = (HANDLE)*((_QWORD *)v21 + 11);
  v47.Flags.Value |= 0x83u;
  v47.hDevice = *(_DWORD *)((char *)this + (a3 != 0 ? 0x30 : 0) + 96);
  v26 = DxgkOpenSyncObjectFromNtHandle2Impl(&v47, 0, v25, a6);
  v17 = v26;
  if ( v26 >= 0 )
  {
    hSyncObject = v47.hSyncObject;
    goto LABEL_28;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)v21 + 11), v26);
  v27 = *((_QWORD *)v21 + 11);
  WdLogGlobalForLineNumber = 2445;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x",
    v27,
    v17,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v17;
}
