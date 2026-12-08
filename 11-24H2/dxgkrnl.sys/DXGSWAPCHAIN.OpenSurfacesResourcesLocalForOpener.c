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
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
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
  __int64 v13; // r15
  void **v14; // rsi
  __int64 CurrentProcess; // rax
  int v16; // eax
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // r13
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  const wchar_t *v24; // r9
  unsigned int hSyncObject; // ebx
  __int64 v26; // r8
  int v27; // eax
  struct DXGGLOBAL *v28; // rax
  PERESOURCE *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  DXGSYNCOBJECTLOCK *v32; // rcx
  struct DXGPROCESS *v33; // r15
  unsigned int v34; // ecx
  __int64 v35; // r9
  DXGSYNCOBJECTLOCK *v36; // rcx
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  struct DXGPROCESS *Current; // r15
  unsigned int v42; // ecx
  __int64 v43; // r9
  struct DXGADAPTERSYNCOBJECT **v44; // [rsp+20h] [rbp-B9h]
  struct DXGADAPTERSYNCOBJECT **v45; // [rsp+20h] [rbp-B9h]
  __int64 v46; // [rsp+28h] [rbp-B1h]
  __int64 v47; // [rsp+28h] [rbp-B1h]
  __int64 v48; // [rsp+30h] [rbp-A9h]
  __int64 v49; // [rsp+30h] [rbp-A9h]
  __int64 v50; // [rsp+38h] [rbp-A1h]
  __int64 v51; // [rsp+38h] [rbp-A1h]
  void **v52; // [rsp+50h] [rbp-89h]
  __int64 v53; // [rsp+58h] [rbp-81h]
  struct DXGSYNCOBJECT *v54; // [rsp+60h] [rbp-79h] BYREF
  struct DXGSYNCOBJECT *v55; // [rsp+68h] [rbp-71h] BYREF
  _BYTE v56[16]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v57[16]; // [rsp+80h] [rbp-59h] BYREF
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v58; // [rsp+90h] [rbp-49h] BYREF
  __int64 v59; // [rsp+130h] [rbp+57h]
  unsigned int v60; // [rsp+140h] [rbp+67h] BYREF
  void **v61; // [rsp+148h] [rbp+6Fh]

  v61 = a4;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2474;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2474LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = DXGSWAPCHAIN::SwitchClient((__int64)this, a3 == 0);
  v10 = *(__int64 *)((char *)this + (-(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 160);
  v53 = v10;
  if ( !v10 )
  {
    return 3221225558LL;
  }
  v12 = *((_DWORD *)this + 18);
  v13 = 6LL * v9;
  v14 = (void **)((char *)a2 + 48 * (a3 == 0) + 104);
  v59 = 48LL * (a3 == 0);
  v52 = v14;
  CurrentProcess = PsGetCurrentProcess();
  LOBYTE(v50) = 1;
  LODWORD(v48) = 4;
  LODWORD(v46) = 0;
  LODWORD(v44) = v12;
  v16 = ObDuplicateObject(v10, *((_QWORD *)a2 + v13 + 13), CurrentProcess, (__int64)v14, (__int64)v44, v46, v48, v50);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = PsGetCurrentProcess();
    WdLogSingleEntry4(2LL, *((_QWORD *)a2 + v13 + 13), v10, v18, v17);
    WdLogGlobalForLineNumber = 2506;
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
LABEL_31:
    DXGSWAPCHAIN::DestroySwapchainLocalClient(
      this,
      (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)((char *)this + (a3 != 0 ? 144LL : 96LL)));
    return (unsigned int)v17;
  }
  if ( v61 )
  {
    *v61 = *v52;
  }
  v60 = 0;
  if ( !(unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v57, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v57);
    v55 = 0LL;
    v38 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v17) = DXGGLOBAL::OpenSyncObject(v38, *((_DWORD *)a2 + 7), &v55, &v60, 0LL);
    if ( (int)v17 < 0 )
    {
      v39 = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v39);
      WdLogGlobalForLineNumber = 2588;
      v40 = PsGetCurrentProcess();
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
      v32 = (DXGSYNCOBJECTLOCK *)v57;
      goto LABEL_30;
    }
    Current = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    hSyncObject = v60;
    v42 = (v60 >> 6) & 0xFFFFFF;
    if ( v42 < *((_DWORD *)Current + 74) )
    {
      v43 = *((_QWORD *)Current + 35);
      if ( ((v60 >> 25) & 0x60) == (*(_BYTE *)(v43 + 16LL * v42 + 8) & 0x60)
        && (*(_DWORD *)(v43 + 16LL * v42 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v43 + 16 * (((unsigned __int64)v60 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
    v36 = (DXGSYNCOBJECTLOCK *)v57;
LABEL_39:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v36);
    goto LABEL_40;
  }
  if ( !*((_DWORD *)this + 59) )
  {
    v28 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v56, v28, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v56);
    v54 = 0LL;
    v29 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v17) = DXGGLOBAL::OpenSyncObject(v29, *((_DWORD *)a2 + 7), &v54, &v60, 0LL);
    if ( (int)v17 < 0 )
    {
      v30 = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v30);
      WdLogGlobalForLineNumber = 2569;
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
      v32 = (DXGSYNCOBJECTLOCK *)v56;
LABEL_30:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v32);
      goto LABEL_31;
    }
    v33 = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v33 + 248));
    hSyncObject = v60;
    v34 = (v60 >> 6) & 0xFFFFFF;
    if ( v34 < *((_DWORD *)v33 + 74) )
    {
      v35 = *((_QWORD *)v33 + 35);
      if ( ((v60 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16LL * v34 + 8) & 0x60)
        && (*(_DWORD *)(v35 + 16LL * v34 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v35 + 16 * (((unsigned __int64)v60 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)v33 + 35) + 16 * (((unsigned __int64)hSyncObject >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)v33 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v33 + 31, 0);
    KeLeaveCriticalRegion();
    v36 = (DXGSYNCOBJECTLOCK *)v56;
    goto LABEL_39;
  }
  v20 = (char *)a2 + v59;
  v21 = PsGetCurrentProcess();
  LOBYTE(v51) = 1;
  LODWORD(v49) = 6;
  LODWORD(v47) = 0;
  LODWORD(v45) = 0;
  v22 = ObDuplicateObject(v53, *((_QWORD *)a2 + v13 + 11), v21, (__int64)a2 + v59 + 88, (__int64)v45, v47, v49, v51);
  v17 = v22;
  if ( v22 >= 0 )
  {
    if ( a5 )
    {
      hSyncObject = *((_DWORD *)a2 + 7);
    }
    else
    {
      memset(&v58, 0, sizeof(v58));
      LOBYTE(v26) = a6;
      v58.hNtHandle = (HANDLE)*((_QWORD *)v20 + 11);
      v58.Flags.Value |= 0x83u;
      v58.hDevice = *(_DWORD *)((char *)this + (a3 != 0 ? 0x30 : 0) + 96);
      v27 = DxgkOpenSyncObjectFromNtHandle2Impl(&v58, 0, v26, a6);
      v17 = v27;
      if ( v27 < 0 )
      {
        WdLogSingleEntry2(2LL, *((_QWORD *)v20 + 11), v27);
        v23 = *((_QWORD *)v20 + 11);
        v24 = L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x";
        WdLogGlobalForLineNumber = 2554;
        goto LABEL_13;
      }
      hSyncObject = v58.hSyncObject;
    }
LABEL_40:
    *(_DWORD *)((char *)a2 + v59 + 80) = hSyncObject;
    *((_BYTE *)a2 + v59 + 64) = 1;
    return (unsigned int)v17;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)a2 + v13 + 11), v22);
  v23 = *((_QWORD *)a2 + v13 + 11);
  v24 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
  WdLogGlobalForLineNumber = 2533;
LABEL_13:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v24, v23, v17, 0LL, 0LL, 0LL);
  return (unsigned int)v17;
}
