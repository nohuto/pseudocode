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
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  int v13; // ebx
  __int64 v14; // r15
  __int64 CurrentProcess; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  char *v26; // r13
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rax
  const wchar_t *v30; // r9
  unsigned int hSyncObject; // ebx
  __int64 v32; // r8
  int v33; // eax
  struct DXGGLOBAL *v34; // rax
  PERESOURCE *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  DXGSYNCOBJECTLOCK *v42; // rcx
  struct DXGPROCESS *v43; // r15
  unsigned int v44; // ecx
  __int64 v45; // r9
  DXGSYNCOBJECTLOCK *v46; // rcx
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  struct DXGPROCESS *Current; // r15
  unsigned int v56; // ecx
  __int64 v57; // r9
  struct DXGADAPTERSYNCOBJECT **v58; // [rsp+20h] [rbp-B9h]
  struct DXGADAPTERSYNCOBJECT **v59; // [rsp+20h] [rbp-B9h]
  __int64 v60; // [rsp+28h] [rbp-B1h]
  __int64 v61; // [rsp+28h] [rbp-B1h]
  __int64 v62; // [rsp+30h] [rbp-A9h]
  __int64 v63; // [rsp+30h] [rbp-A9h]
  __int64 v64; // [rsp+38h] [rbp-A1h]
  __int64 v65; // [rsp+38h] [rbp-A1h]
  void **v66; // [rsp+50h] [rbp-89h]
  __int64 v67; // [rsp+58h] [rbp-81h]
  struct DXGSYNCOBJECT *v68; // [rsp+60h] [rbp-79h] BYREF
  struct DXGSYNCOBJECT *v69; // [rsp+68h] [rbp-71h] BYREF
  _BYTE v70[16]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v71[16]; // [rsp+80h] [rbp-59h] BYREF
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v72; // [rsp+90h] [rbp-49h] BYREF
  __int64 v73; // [rsp+130h] [rbp+57h]
  unsigned int v74; // [rsp+140h] [rbp+67h] BYREF
  void **v75; // [rsp+148h] [rbp+6Fh]

  v75 = a4;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2474;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2474LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = DXGSWAPCHAIN::SwitchClient((__int64)this, a3 == 0);
  v10 = -(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFD0uLL;
  v11 = *(__int64 *)((char *)this + v10 + 160);
  v67 = v11;
  if ( !v11 )
  {
    return 3221225558LL;
  }
  v13 = *((_DWORD *)this + 18);
  v14 = 6LL * v9;
  v73 = 48LL * (a3 == 0);
  v66 = (void **)((char *)a2 + v73 + 104);
  CurrentProcess = PsGetCurrentProcess((unsigned int)-v9, v10);
  LOBYTE(v64) = 1;
  LODWORD(v62) = 4;
  LODWORD(v60) = 0;
  LODWORD(v58) = v13;
  v16 = ObDuplicateObject(v11, *((_QWORD *)a2 + v14 + 13), CurrentProcess, (__int64)v66, (__int64)v58, v60, v62, v64);
  v19 = v16;
  if ( v16 < 0 )
  {
    v20 = PsGetCurrentProcess(v18, v17);
    WdLogSingleEntry4(2LL, *((_QWORD *)a2 + v14 + 13), v11, v20, v19);
    WdLogGlobalForLineNumber = 2506;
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
LABEL_31:
    DXGSWAPCHAIN::DestroySwapchainLocalClient(
      this,
      (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)((char *)this + (a3 != 0 ? 144LL : 96LL)));
    return (unsigned int)v19;
  }
  if ( v75 )
  {
    *v75 = *v66;
  }
  v74 = 0;
  if ( !(unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v71, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v71);
    v69 = 0LL;
    v48 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v19) = DXGGLOBAL::OpenSyncObject(v48, *((_DWORD *)a2 + 7), &v69, &v74, 0LL);
    if ( (int)v19 < 0 )
    {
      v51 = PsGetCurrentProcess(v50, v49);
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v51);
      WdLogGlobalForLineNumber = 2588;
      v54 = PsGetCurrentProcess(v53, v52);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v54,
        0LL,
        0LL,
        0LL);
      v42 = (DXGSYNCOBJECTLOCK *)v71;
      goto LABEL_30;
    }
    Current = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    hSyncObject = v74;
    v56 = (v74 >> 6) & 0xFFFFFF;
    if ( v56 < *((_DWORD *)Current + 74) )
    {
      v57 = *((_QWORD *)Current + 35);
      if ( ((v74 >> 25) & 0x60) == (*(_BYTE *)(v57 + 16LL * v56 + 8) & 0x60)
        && (*(_DWORD *)(v57 + 16LL * v56 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v57 + 16 * (((unsigned __int64)v74 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
    v46 = (DXGSYNCOBJECTLOCK *)v71;
LABEL_39:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v46);
    goto LABEL_40;
  }
  if ( !*((_DWORD *)this + 59) )
  {
    v34 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v70, v34, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v70);
    v68 = 0LL;
    v35 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v19) = DXGGLOBAL::OpenSyncObject(v35, *((_DWORD *)a2 + 7), &v68, &v74, 0LL);
    if ( (int)v19 < 0 )
    {
      v38 = PsGetCurrentProcess(v37, v36);
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v38);
      WdLogGlobalForLineNumber = 2569;
      v41 = PsGetCurrentProcess(v40, v39);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v41,
        0LL,
        0LL,
        0LL);
      v42 = (DXGSYNCOBJECTLOCK *)v70;
LABEL_30:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v42);
      goto LABEL_31;
    }
    v43 = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v43 + 248));
    hSyncObject = v74;
    v44 = (v74 >> 6) & 0xFFFFFF;
    if ( v44 < *((_DWORD *)v43 + 74) )
    {
      v45 = *((_QWORD *)v43 + 35);
      if ( ((v74 >> 25) & 0x60) == (*(_BYTE *)(v45 + 16LL * v44 + 8) & 0x60)
        && (*(_DWORD *)(v45 + 16LL * v44 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v45 + 16 * (((unsigned __int64)v74 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)v43 + 35) + 16 * (((unsigned __int64)hSyncObject >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)v43 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v43 + 31, 0);
    KeLeaveCriticalRegion();
    v46 = (DXGSYNCOBJECTLOCK *)v70;
    goto LABEL_39;
  }
  v26 = (char *)a2 + v73;
  v27 = PsGetCurrentProcess(v25, v24);
  LOBYTE(v65) = 1;
  LODWORD(v63) = 6;
  LODWORD(v61) = 0;
  LODWORD(v59) = 0;
  v28 = ObDuplicateObject(v67, *((_QWORD *)a2 + v14 + 11), v27, (__int64)a2 + v73 + 88, (__int64)v59, v61, v63, v65);
  v19 = v28;
  if ( v28 >= 0 )
  {
    if ( a5 )
    {
      hSyncObject = *((_DWORD *)a2 + 7);
    }
    else
    {
      memset(&v72, 0, sizeof(v72));
      LOBYTE(v32) = a6;
      v72.hNtHandle = (HANDLE)*((_QWORD *)v26 + 11);
      v72.Flags.Value |= 0x83u;
      v72.hDevice = *(_DWORD *)((char *)this + (a3 != 0 ? 0x30 : 0) + 96);
      v33 = DxgkOpenSyncObjectFromNtHandle2Impl(&v72, 0, v32, a6);
      v19 = v33;
      if ( v33 < 0 )
      {
        WdLogSingleEntry2(2LL, *((_QWORD *)v26 + 11), v33);
        v29 = *((_QWORD *)v26 + 11);
        v30 = L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x";
        WdLogGlobalForLineNumber = 2554;
        goto LABEL_13;
      }
      hSyncObject = v72.hSyncObject;
    }
LABEL_40:
    *(_DWORD *)((char *)a2 + v73 + 80) = hSyncObject;
    *((_BYTE *)a2 + v73 + 64) = 1;
    return (unsigned int)v19;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)a2 + v14 + 11), v28);
  v29 = *((_QWORD *)a2 + v14 + 11);
  v30 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
  WdLogGlobalForLineNumber = 2533;
LABEL_13:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, v29, v19, 0LL, 0LL, 0LL);
  return (unsigned int)v19;
}
