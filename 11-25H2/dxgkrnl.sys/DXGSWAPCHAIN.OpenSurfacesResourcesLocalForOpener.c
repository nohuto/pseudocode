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
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  int v13; // ebx
  __int64 v14; // r12
  __int64 CurrentProcess; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  void **v24; // rcx
  __int64 v25; // rbx
  char *v26; // r13
  __int64 v27; // rax
  int v28; // eax
  unsigned int hSyncObject; // r14d
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  struct DXGPROCESS *Current; // r15
  unsigned int v42; // ecx
  __int64 v43; // r8
  struct DXGADAPTERSYNCOBJECT **v44; // [rsp+20h] [rbp-A9h]
  struct DXGADAPTERSYNCOBJECT **v45; // [rsp+20h] [rbp-A9h]
  __int64 v46; // [rsp+28h] [rbp-A1h]
  __int64 v47; // [rsp+28h] [rbp-A1h]
  __int64 v48; // [rsp+30h] [rbp-99h]
  __int64 v49; // [rsp+30h] [rbp-99h]
  __int64 v50; // [rsp+38h] [rbp-91h]
  __int64 v51; // [rsp+38h] [rbp-91h]
  void **v52; // [rsp+50h] [rbp-79h]
  __int64 v53; // [rsp+58h] [rbp-71h]
  struct DXGSYNCOBJECT *v54; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v55[24]; // [rsp+68h] [rbp-61h] BYREF
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v56; // [rsp+80h] [rbp-49h] BYREF
  __int64 v57; // [rsp+120h] [rbp+57h]
  unsigned int v58; // [rsp+130h] [rbp+67h] BYREF
  void **v59; // [rsp+138h] [rbp+6Fh]

  v59 = a4;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2367;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2367LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = DXGSWAPCHAIN::SwitchClient((__int64)this, a3 == 0);
  v10 = -(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFD0uLL;
  v11 = *(__int64 *)((char *)this + v10 + 160);
  v53 = v11;
  if ( !v11 )
  {
    return 3221225558LL;
  }
  v13 = *((_DWORD *)this + 18);
  v14 = 6LL * v9;
  v57 = 48LL * (a3 == 0);
  v52 = (void **)((char *)a2 + v57 + 104);
  CurrentProcess = PsGetCurrentProcess((unsigned int)-v9, v10);
  LOBYTE(v50) = 1;
  LODWORD(v48) = 4;
  LODWORD(v46) = 0;
  LODWORD(v44) = v13;
  v16 = ObDuplicateObject(v11, *((_QWORD *)a2 + v14 + 13), CurrentProcess, (__int64)v52, (__int64)v44, v46, v48, v50);
  v19 = v16;
  if ( v16 < 0 )
  {
    v20 = PsGetCurrentProcess(v18, v17);
    WdLogSingleEntry4(2LL, *((_QWORD *)a2 + v14 + 13), v11, v20, v19);
    WdLogGlobalForLineNumber = 2399;
    v23 = PsGetCurrentProcess(v22, v21);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to dup NT handle 0x%I64x into from creator process 0x%I64x, to process 0x%I64x, status 0x%I64x",
      *((_QWORD *)a2 + v14 + 13),
      v11,
      v23,
      v19,
      0LL);
LABEL_20:
    DXGSWAPCHAIN::DestroySwapchainLocalClient(
      this,
      (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)((char *)this + (a3 != 0 ? 144LL : 96LL)));
    return (unsigned int)v19;
  }
  v24 = v59;
  if ( v59 )
  {
    *v59 = *v52;
  }
  v58 = 0;
  if ( !*((_DWORD *)this + 59) )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v55, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v55);
    v54 = 0LL;
    v34 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v19) = DXGGLOBAL::OpenSyncObject(v34, *((_DWORD *)a2 + 7), &v54, &v58, 0LL);
    if ( (int)v19 < 0 )
    {
      v37 = PsGetCurrentProcess(v36, v35);
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v37);
      WdLogGlobalForLineNumber = 2460;
      v40 = PsGetCurrentProcess(v39, v38);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v40,
        0LL,
        0LL,
        0LL);
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v55);
      goto LABEL_20;
    }
    Current = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    hSyncObject = v58;
    v42 = (v58 >> 6) & 0xFFFFFF;
    if ( v42 < *((_DWORD *)Current + 74) )
    {
      v43 = *((_QWORD *)Current + 35);
      if ( ((v58 >> 25) & 0x60) == (*(_BYTE *)(v43 + 16LL * v42 + 8) & 0x60)
        && (*(_DWORD *)(v43 + 16LL * v42 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v43 + 16 * (((unsigned __int64)v58 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v55);
    v25 = v57;
LABEL_28:
    *(_DWORD *)((char *)a2 + v25 + 80) = hSyncObject;
    *((_BYTE *)a2 + v25 + 64) = 1;
    return (unsigned int)v19;
  }
  v25 = 48LL * (a3 == 0);
  v26 = (char *)a2 + v57;
  v27 = PsGetCurrentProcess(v24, v17);
  LOBYTE(v51) = 1;
  LODWORD(v49) = 6;
  LODWORD(v47) = 0;
  LODWORD(v45) = 0;
  v28 = ObDuplicateObject(v53, *((_QWORD *)a2 + v14 + 11), v27, (__int64)a2 + v57 + 88, (__int64)v45, v47, v49, v51);
  v19 = v28;
  if ( v28 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)a2 + v14 + 11), v28);
    WdLogGlobalForLineNumber = 2424;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x",
      *((_QWORD *)a2 + v14 + 11),
      v19,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v19;
  }
  if ( a5 )
  {
    hSyncObject = *((_DWORD *)a2 + 7);
    goto LABEL_28;
  }
  memset(&v56, 0, sizeof(v56));
  LOBYTE(v30) = a6;
  v56.hNtHandle = (HANDLE)*((_QWORD *)v26 + 11);
  v56.Flags.Value |= 0x83u;
  v56.hDevice = *(_DWORD *)((char *)this + (a3 != 0 ? 0x30 : 0) + 96);
  v31 = DxgkOpenSyncObjectFromNtHandle2Impl(&v56, 0, v30, a6);
  v19 = v31;
  if ( v31 >= 0 )
  {
    hSyncObject = v56.hSyncObject;
    goto LABEL_28;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)v26 + 11), v31);
  v32 = *((_QWORD *)v26 + 11);
  WdLogGlobalForLineNumber = 2445;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x",
    v32,
    v19,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v19;
}
