/*
 * XREFs of ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAXH_N@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqp_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSurfacesResourcesLocalForCreator(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *a3,
        void *a4,
        int a5,
        bool a6)
{
  NTSTATUS v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdi
  const wchar_t *v13; // r9
  PVOID v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 CurrentProcess; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 *v33; // r12
  int v34; // eax
  unsigned int hSyncObject; // ebx
  void *v36; // rax
  bool v37; // cf
  __int64 v38; // r8
  int v39; // eax
  struct DXGGLOBAL *v40; // rax
  PERESOURCE *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  DXGSYNCOBJECTLOCK *v48; // rcx
  struct DXGPROCESS *v49; // r14
  unsigned int v50; // ecx
  __int64 v51; // r9
  DXGSYNCOBJECTLOCK *v52; // rcx
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  struct DXGPROCESS *Current; // r14
  unsigned int v62; // ecx
  __int64 v63; // r9
  PVOID *Object; // [rsp+20h] [rbp-B9h]
  PVOID *Objecta; // [rsp+20h] [rbp-B9h]
  PVOID *Objectb; // [rsp+20h] [rbp-B9h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-B1h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-B1h]
  __int64 v70; // [rsp+30h] [rbp-A9h]
  __int64 v71; // [rsp+30h] [rbp-A9h]
  __int64 v72; // [rsp+38h] [rbp-A1h]
  __int64 v73; // [rsp+38h] [rbp-A1h]
  __int64 v74; // [rsp+50h] [rbp-89h] BYREF
  struct DXGSYNCOBJECT *v75; // [rsp+58h] [rbp-81h] BYREF
  struct DXGSYNCOBJECT *v76; // [rsp+60h] [rbp-79h] BYREF
  _BYTE v77[16]; // [rsp+68h] [rbp-71h] BYREF
  _BYTE v78[24]; // [rsp+78h] [rbp-61h] BYREF
  _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v79; // [rsp+90h] [rbp-49h] BYREF
  unsigned int v80; // [rsp+130h] [rbp+57h] BYREF
  PVOID v81; // [rsp+138h] [rbp+5Fh] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2307;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2307LL, 0LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)a2 = 0LL;
  v81 = 0LL;
  v10 = ObReferenceObjectByHandle(a4, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v81, 0LL);
  v12 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v10);
    v13 = L"Failed to verify Surface Nt handle 0x%I64x, error 0x%I64x";
    WdLogGlobalForLineNumber = 2324;
LABEL_5:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, (__int64)a4, v12, 0LL, 0LL, 0LL);
    return (unsigned int)v12;
  }
  v14 = v81;
  if ( v81 )
  {
    v15 = *((_QWORD *)v81 + 2);
    if ( v15 )
    {
      v16 = (_QWORD *)(v15 + 136);
      v17 = 0LL;
      if ( (_QWORD *)*v16 != v16 )
      {
        v17 = *(_QWORD *)(*v16 - 40LL);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
      {
        LODWORD(Object) = -858993459 * ((a2 - this[8]) >> 5);
        McTemplateK0pqp_EtwWriteTransfer(0xCCCCCCCCCCCCCCCDuLL, v17, v11, this, Object, v17);
      }
    }
  }
  ObfDereferenceObject(v14);
  v74 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v19, v18);
  v23 = PsGetCurrentProcess(v22, v21);
  LOBYTE(v72) = 1;
  LODWORD(v70) = 6;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v24 = ObDuplicateObject(
          v23,
          (__int64)a4,
          CurrentProcess,
          (__int64)&v74,
          (__int64)Object,
          (__int64)HandleInformation,
          v70,
          v72);
  v12 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v24);
    WdLogGlobalForLineNumber = 2355;
LABEL_15:
    v13 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
    goto LABEL_5;
  }
  *((_QWORD *)a3 + 5) = v74;
  *((_QWORD *)a3 + 4) = a4;
  v80 = 0;
  if ( !(unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v78, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v78);
    v76 = 0LL;
    v54 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v12) = DXGGLOBAL::OpenSyncObject(v54, *((_DWORD *)a2 + 7), &v76, &v80, 0LL);
    if ( (int)v12 < 0 )
    {
      v57 = PsGetCurrentProcess(v56, v55);
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v57);
      WdLogGlobalForLineNumber = 2436;
      v60 = PsGetCurrentProcess(v59, v58);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v60,
        0LL,
        0LL,
        0LL);
      v48 = (DXGSYNCOBJECTLOCK *)v78;
      goto LABEL_27;
    }
    Current = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    hSyncObject = v80;
    v62 = (v80 >> 6) & 0xFFFFFF;
    if ( v62 < *((_DWORD *)Current + 74) )
    {
      v63 = *((_QWORD *)Current + 35);
      if ( ((v80 >> 25) & 0x60) == (*(_BYTE *)(v63 + 16LL * v62 + 8) & 0x60)
        && (*(_DWORD *)(v63 + 16LL * v62 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v63 + 16 * (((unsigned __int64)v80 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
    v52 = (DXGSYNCOBJECTLOCK *)v78;
LABEL_44:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v52);
    goto LABEL_45;
  }
  if ( !*((_DWORD *)this + 59) )
  {
    v40 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v77, v40, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v77);
    v75 = 0LL;
    v41 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v12) = DXGGLOBAL::OpenSyncObject(v41, *((_DWORD *)a2 + 7), &v75, &v80, 0LL);
    if ( (int)v12 < 0 )
    {
      v44 = PsGetCurrentProcess(v43, v42);
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v44);
      WdLogGlobalForLineNumber = 2418;
      v47 = PsGetCurrentProcess(v46, v45);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v47,
        0LL,
        0LL,
        0LL);
      v48 = (DXGSYNCOBJECTLOCK *)v77;
LABEL_27:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v48);
      return (unsigned int)v12;
    }
    v49 = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v49 + 248));
    hSyncObject = v80;
    v50 = (v80 >> 6) & 0xFFFFFF;
    if ( v50 < *((_DWORD *)v49 + 74) )
    {
      v51 = *((_QWORD *)v49 + 35);
      if ( ((v80 >> 25) & 0x60) == (*(_BYTE *)(v51 + 16LL * v50 + 8) & 0x60)
        && (*(_DWORD *)(v51 + 16LL * v50 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v51 + 16 * (((unsigned __int64)v80 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)v49 + 35) + 16 * (((unsigned __int64)hSyncObject >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)v49 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v49 + 31, 0);
    KeLeaveCriticalRegion();
    v52 = (DXGSYNCOBJECTLOCK *)v77;
    goto LABEL_44;
  }
  v27 = PsGetCurrentProcess(v26, v25);
  v28 = *((_QWORD *)a2 + 5);
  v29 = v27;
  v32 = PsGetCurrentProcess(v31, v30);
  LOBYTE(v73) = 1;
  v33 = (__int64 *)((char *)a3 + 24);
  LODWORD(v71) = 6;
  LODWORD(HandleInformationa) = 0;
  LODWORD(Objecta) = 0;
  v34 = ObDuplicateObject(v32, v28, v29, (__int64)a3 + 24, (__int64)Objecta, (__int64)HandleInformationa, v71, v73);
  v12 = v34;
  if ( v34 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v34);
    WdLogGlobalForLineNumber = 2380;
    goto LABEL_15;
  }
  if ( a6 )
  {
    hSyncObject = *((_DWORD *)a2 + 7);
LABEL_45:
    *((_DWORD *)a3 + 4) = hSyncObject;
    *(_BYTE *)a3 = 1;
    return (unsigned int)v12;
  }
  memset(&v79, 0, sizeof(v79));
  v36 = (void *)*v33;
  v37 = a5 != 0;
  a5 = -a5;
  v79.hNtHandle = v36;
  LOBYTE(v38) = 1;
  v79.Flags.Value |= 0x83u;
  v79.hDevice = *(_DWORD *)((char *)this + (v37 ? 0x30 : 0) + 96);
  v39 = DxgkOpenSyncObjectFromNtHandle2Impl(&v79, 0, v38, 1);
  v12 = v39;
  if ( v39 >= 0 )
  {
    hSyncObject = v79.hSyncObject;
    goto LABEL_45;
  }
  WdLogSingleEntry2(2LL, *v33, v39);
  Objectb = (PVOID *)*v33;
  WdLogGlobalForLineNumber = 2401;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x",
    (__int64)Objectb,
    v12,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v12;
}
