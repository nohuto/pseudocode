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
  __int64 CurrentProcess; // rbx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 *v25; // r12
  int v26; // eax
  unsigned int hSyncObject; // ebx
  void *v28; // rax
  bool v29; // cf
  __int64 v30; // r8
  int v31; // eax
  struct DXGGLOBAL *v32; // rax
  PERESOURCE *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  DXGSYNCOBJECTLOCK *v36; // rcx
  struct DXGPROCESS *v37; // r14
  unsigned int v38; // ecx
  __int64 v39; // r9
  DXGSYNCOBJECTLOCK *v40; // rcx
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  struct DXGPROCESS *Current; // r14
  unsigned int v46; // ecx
  __int64 v47; // r9
  PVOID *Object; // [rsp+20h] [rbp-B9h]
  PVOID *Objecta; // [rsp+20h] [rbp-B9h]
  PVOID *Objectb; // [rsp+20h] [rbp-B9h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-B1h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-B1h]
  __int64 v54; // [rsp+30h] [rbp-A9h]
  __int64 v55; // [rsp+30h] [rbp-A9h]
  __int64 v56; // [rsp+38h] [rbp-A1h]
  __int64 v57; // [rsp+38h] [rbp-A1h]
  __int64 v58; // [rsp+50h] [rbp-89h] BYREF
  struct DXGSYNCOBJECT *v59; // [rsp+58h] [rbp-81h] BYREF
  struct DXGSYNCOBJECT *v60; // [rsp+60h] [rbp-79h] BYREF
  _BYTE v61[16]; // [rsp+68h] [rbp-71h] BYREF
  _BYTE v62[24]; // [rsp+78h] [rbp-61h] BYREF
  _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v63; // [rsp+90h] [rbp-49h] BYREF
  unsigned int v64; // [rsp+130h] [rbp+57h] BYREF
  PVOID v65; // [rsp+138h] [rbp+5Fh] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2307;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2307LL, 0LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)a2 = 0LL;
  v65 = 0LL;
  v10 = ObReferenceObjectByHandle(a4, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v65, 0LL);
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
  v14 = v65;
  if ( v65 )
  {
    v15 = *((_QWORD *)v65 + 2);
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
  v58 = 0LL;
  CurrentProcess = PsGetCurrentProcess();
  v19 = PsGetCurrentProcess();
  LOBYTE(v56) = 1;
  LODWORD(v54) = 6;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v20 = ObDuplicateObject(
          v19,
          (__int64)a4,
          CurrentProcess,
          (__int64)&v58,
          (__int64)Object,
          (__int64)HandleInformation,
          v54,
          v56);
  v12 = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v20);
    WdLogGlobalForLineNumber = 2355;
LABEL_15:
    v13 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
    goto LABEL_5;
  }
  *((_QWORD *)a3 + 5) = v58;
  *((_QWORD *)a3 + 4) = a4;
  v64 = 0;
  if ( !(unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v62, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v62);
    v60 = 0LL;
    v42 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v12) = DXGGLOBAL::OpenSyncObject(v42, *((_DWORD *)a2 + 7), &v60, &v64, 0LL);
    if ( (int)v12 < 0 )
    {
      v43 = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v43);
      WdLogGlobalForLineNumber = 2436;
      v44 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v44,
        0LL,
        0LL,
        0LL);
      v36 = (DXGSYNCOBJECTLOCK *)v62;
      goto LABEL_27;
    }
    Current = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    hSyncObject = v64;
    v46 = (v64 >> 6) & 0xFFFFFF;
    if ( v46 < *((_DWORD *)Current + 74) )
    {
      v47 = *((_QWORD *)Current + 35);
      if ( ((v64 >> 25) & 0x60) == (*(_BYTE *)(v47 + 16LL * v46 + 8) & 0x60)
        && (*(_DWORD *)(v47 + 16LL * v46 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v47 + 16 * (((unsigned __int64)v64 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
    v40 = (DXGSYNCOBJECTLOCK *)v62;
LABEL_44:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v40);
    goto LABEL_45;
  }
  if ( !*((_DWORD *)this + 59) )
  {
    v32 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v61, v32, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v61);
    v59 = 0LL;
    v33 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v12) = DXGGLOBAL::OpenSyncObject(v33, *((_DWORD *)a2 + 7), &v59, &v64, 0LL);
    if ( (int)v12 < 0 )
    {
      v34 = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v34);
      WdLogGlobalForLineNumber = 2418;
      v35 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v35,
        0LL,
        0LL,
        0LL);
      v36 = (DXGSYNCOBJECTLOCK *)v61;
LABEL_27:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK(v36);
      return (unsigned int)v12;
    }
    v37 = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v37 + 248));
    hSyncObject = v64;
    v38 = (v64 >> 6) & 0xFFFFFF;
    if ( v38 < *((_DWORD *)v37 + 74) )
    {
      v39 = *((_QWORD *)v37 + 35);
      if ( ((v64 >> 25) & 0x60) == (*(_BYTE *)(v39 + 16LL * v38 + 8) & 0x60)
        && (*(_DWORD *)(v39 + 16LL * v38 + 8) & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v39 + 16 * (((unsigned __int64)v64 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)v37 + 35) + 16 * (((unsigned __int64)hSyncObject >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)v37 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v37 + 31, 0);
    KeLeaveCriticalRegion();
    v40 = (DXGSYNCOBJECTLOCK *)v61;
    goto LABEL_44;
  }
  v21 = PsGetCurrentProcess();
  v22 = *((_QWORD *)a2 + 5);
  v23 = v21;
  v24 = PsGetCurrentProcess();
  LOBYTE(v57) = 1;
  v25 = (__int64 *)((char *)a3 + 24);
  LODWORD(v55) = 6;
  LODWORD(HandleInformationa) = 0;
  LODWORD(Objecta) = 0;
  v26 = ObDuplicateObject(v24, v22, v23, (__int64)a3 + 24, (__int64)Objecta, (__int64)HandleInformationa, v55, v57);
  v12 = v26;
  if ( v26 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v26);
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
  memset(&v63, 0, sizeof(v63));
  v28 = (void *)*v25;
  v29 = a5 != 0;
  a5 = -a5;
  v63.hNtHandle = v28;
  LOBYTE(v30) = 1;
  v63.Flags.Value |= 0x83u;
  v63.hDevice = *(_DWORD *)((char *)this + (v29 ? 0x30 : 0) + 96);
  v31 = DxgkOpenSyncObjectFromNtHandle2Impl(&v63, 0, v30, 1);
  v12 = v31;
  if ( v31 >= 0 )
  {
    hSyncObject = v63.hSyncObject;
    goto LABEL_45;
  }
  WdLogSingleEntry2(2LL, *v25, v31);
  Objectb = (PVOID *)*v25;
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
