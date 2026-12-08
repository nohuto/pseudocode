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
  PVOID v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  __int64 CurrentProcess; // rbx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rsi
  D3DKMT_HANDLE hSyncObject; // edi
  bool v29; // cf
  __int64 *v30; // rdi
  __int64 v31; // r8
  int v32; // eax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  struct DXGPROCESS *Current; // r14
  unsigned int v38; // ecx
  __int64 v39; // r8
  PVOID *Object; // [rsp+20h] [rbp-99h]
  PVOID *Objecta; // [rsp+20h] [rbp-99h]
  PVOID *Objectb; // [rsp+20h] [rbp-99h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-91h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-91h]
  __int64 v45; // [rsp+30h] [rbp-89h]
  __int64 v46; // [rsp+30h] [rbp-89h]
  __int64 v47; // [rsp+38h] [rbp-81h]
  __int64 v48; // [rsp+38h] [rbp-81h]
  __int64 v49; // [rsp+50h] [rbp-69h] BYREF
  struct DXGSYNCOBJECT *v50; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v51[16]; // [rsp+60h] [rbp-59h] BYREF
  _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v52; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v53; // [rsp+110h] [rbp+57h] BYREF
  PVOID v54; // [rsp+118h] [rbp+5Fh] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2220;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2220LL, 0LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)a2 = 0LL;
  v54 = 0LL;
  v10 = ObReferenceObjectByHandle(a4, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v54, 0LL);
  v12 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v10);
    v13 = L"Failed to verify Surface Nt handle 0x%I64x, error 0x%I64x";
    WdLogGlobalForLineNumber = 2237;
LABEL_5:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, (__int64)a4, v12, 0LL, 0LL, 0LL);
    return (unsigned int)v12;
  }
  v15 = v54;
  if ( v54 )
  {
    v16 = *((_QWORD *)v54 + 2);
    if ( v16 )
    {
      v17 = (_QWORD *)(v16 + 136);
      v18 = 0LL;
      if ( (_QWORD *)*v17 != v17 )
      {
        v18 = *(_QWORD *)(*v17 - 40LL);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
      {
        LODWORD(Object) = -858993459 * ((a2 - this[8]) >> 5);
        McTemplateK0pqp_EtwWriteTransfer(0xCCCCCCCCCCCCCCCDuLL, v18, v11, this, Object, v18);
      }
    }
  }
  ObfDereferenceObject(v15);
  v49 = 0LL;
  CurrentProcess = PsGetCurrentProcess();
  v20 = PsGetCurrentProcess();
  LOBYTE(v47) = 1;
  LODWORD(v45) = 6;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v21 = ObDuplicateObject(
          v20,
          (__int64)a4,
          CurrentProcess,
          (__int64)&v49,
          (__int64)Object,
          (__int64)HandleInformation,
          v45,
          v47);
  v12 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v21);
    v13 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
    WdLogGlobalForLineNumber = 2268;
    goto LABEL_5;
  }
  *((_QWORD *)a3 + 5) = v49;
  *((_QWORD *)a3 + 4) = a4;
  v53 = 0;
  if ( *((_DWORD *)this + 59) )
  {
    v22 = PsGetCurrentProcess();
    v23 = *((_QWORD *)a2 + 5);
    v24 = v22;
    v25 = PsGetCurrentProcess();
    LOBYTE(v48) = 1;
    LODWORD(v46) = 6;
    LODWORD(HandleInformationa) = 0;
    LODWORD(Objecta) = 0;
    v26 = ObDuplicateObject(v25, v23, v24, (__int64)a3 + 24, (__int64)Objecta, (__int64)HandleInformationa, v46, v48);
    v27 = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)a4, v26);
      WdLogGlobalForLineNumber = 2291;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x",
        (__int64)a4,
        v27,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v27;
    }
    if ( a6 )
    {
      hSyncObject = *((_DWORD *)a2 + 7);
LABEL_32:
      *((_DWORD *)a3 + 4) = hSyncObject;
      *(_BYTE *)a3 = 1;
      return (unsigned int)v27;
    }
    memset(&v52, 0, sizeof(v52));
    v29 = a5 != 0;
    a5 = -a5;
    v30 = (__int64 *)((char *)a3 + 24);
    v52.hNtHandle = (HANDLE)*((_QWORD *)a3 + 3);
    LOBYTE(v31) = 1;
    v52.Flags.Value |= 0x83u;
    v52.hDevice = *(_DWORD *)((char *)this + (v29 ? 0x30 : 0) + 96);
    v32 = DxgkOpenSyncObjectFromNtHandle2Impl(&v52, 0, v31, 1);
    v27 = v32;
    if ( v32 >= 0 )
    {
      hSyncObject = v52.hSyncObject;
      goto LABEL_32;
    }
    WdLogSingleEntry2(2LL, *v30, v32);
    Objectb = (PVOID *)*v30;
    WdLogGlobalForLineNumber = 2312;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x",
      (__int64)Objectb,
      v27,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v51);
    v50 = 0LL;
    v34 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v27) = DXGGLOBAL::OpenSyncObject(v34, *((_DWORD *)a2 + 7), &v50, &v53, 0LL);
    if ( (int)v27 >= 0 )
    {
      Current = DXGPROCESS::GetCurrent();
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      hSyncObject = v53;
      v38 = (v53 >> 6) & 0xFFFFFF;
      if ( v38 < *((_DWORD *)Current + 74) )
      {
        v39 = *((_QWORD *)Current + 35);
        if ( ((v53 >> 25) & 0x60) == (*(_BYTE *)(v39 + 16LL * v38 + 8) & 0x60)
          && (*(_DWORD *)(v39 + 16LL * v38 + 8) & 0x1F) != 0 )
        {
          if ( (*(_DWORD *)(v39 + 16 * (((unsigned __int64)v53 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51);
      goto LABEL_32;
    }
    v35 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v35);
    WdLogGlobalForLineNumber = 2329;
    v36 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
      *((unsigned int *)a2 + 7),
      v36,
      0LL,
      0LL,
      0LL);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51);
  }
  return (unsigned int)v27;
}
