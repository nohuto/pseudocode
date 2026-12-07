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
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 CurrentProcess; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rsi
  D3DKMT_HANDLE hSyncObject; // edi
  bool v37; // cf
  __int64 *v38; // rdi
  __int64 v39; // r8
  int v40; // eax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  struct DXGPROCESS *Current; // r14
  unsigned int v50; // ecx
  __int64 v51; // r8
  PVOID *Object; // [rsp+20h] [rbp-99h]
  PVOID *Objecta; // [rsp+20h] [rbp-99h]
  PVOID *Objectb; // [rsp+20h] [rbp-99h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-91h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-91h]
  __int64 v57; // [rsp+30h] [rbp-89h]
  __int64 v58; // [rsp+30h] [rbp-89h]
  __int64 v59; // [rsp+38h] [rbp-81h]
  __int64 v60; // [rsp+38h] [rbp-81h]
  __int64 v61; // [rsp+50h] [rbp-69h] BYREF
  struct DXGSYNCOBJECT *v62; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v63[16]; // [rsp+60h] [rbp-59h] BYREF
  _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v64; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v65; // [rsp+110h] [rbp+57h] BYREF
  PVOID v66; // [rsp+118h] [rbp+5Fh] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2220;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2220LL, 0LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)a2 = 0LL;
  v66 = 0LL;
  v10 = ObReferenceObjectByHandle(a4, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v66, 0LL);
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
  v15 = v66;
  if ( v66 )
  {
    v16 = *((_QWORD *)v66 + 2);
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
  v61 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v20, v19);
  v24 = PsGetCurrentProcess(v23, v22);
  LOBYTE(v59) = 1;
  LODWORD(v57) = 6;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v25 = ObDuplicateObject(
          v24,
          (__int64)a4,
          CurrentProcess,
          (__int64)&v61,
          (__int64)Object,
          (__int64)HandleInformation,
          v57,
          v59);
  v12 = v25;
  if ( v25 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v25);
    v13 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
    WdLogGlobalForLineNumber = 2268;
    goto LABEL_5;
  }
  *((_QWORD *)a3 + 5) = v61;
  *((_QWORD *)a3 + 4) = a4;
  v65 = 0;
  if ( *((_DWORD *)this + 59) )
  {
    v28 = PsGetCurrentProcess(v27, v26);
    v29 = *((_QWORD *)a2 + 5);
    v30 = v28;
    v33 = PsGetCurrentProcess(v32, v31);
    LOBYTE(v60) = 1;
    LODWORD(v58) = 6;
    LODWORD(HandleInformationa) = 0;
    LODWORD(Objecta) = 0;
    v34 = ObDuplicateObject(v33, v29, v30, (__int64)a3 + 24, (__int64)Objecta, (__int64)HandleInformationa, v58, v60);
    v35 = v34;
    if ( v34 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)a4, v34);
      WdLogGlobalForLineNumber = 2291;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x",
        (__int64)a4,
        v35,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v35;
    }
    if ( a6 )
    {
      hSyncObject = *((_DWORD *)a2 + 7);
LABEL_32:
      *((_DWORD *)a3 + 4) = hSyncObject;
      *(_BYTE *)a3 = 1;
      return (unsigned int)v35;
    }
    memset(&v64, 0, sizeof(v64));
    v37 = a5 != 0;
    a5 = -a5;
    v38 = (__int64 *)((char *)a3 + 24);
    v64.hNtHandle = (HANDLE)*((_QWORD *)a3 + 3);
    LOBYTE(v39) = 1;
    v64.Flags.Value |= 0x83u;
    v64.hDevice = *(_DWORD *)((char *)this + (v37 ? 0x30 : 0) + 96);
    v40 = DxgkOpenSyncObjectFromNtHandle2Impl(&v64, 0, v39, 1);
    v35 = v40;
    if ( v40 >= 0 )
    {
      hSyncObject = v64.hSyncObject;
      goto LABEL_32;
    }
    WdLogSingleEntry2(2LL, *v38, v40);
    Objectb = (PVOID *)*v38;
    WdLogGlobalForLineNumber = 2312;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x",
      (__int64)Objectb,
      v35,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v63, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v63);
    v62 = 0LL;
    v42 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v35) = DXGGLOBAL::OpenSyncObject(v42, *((_DWORD *)a2 + 7), &v62, &v65, 0LL);
    if ( (int)v35 >= 0 )
    {
      Current = DXGPROCESS::GetCurrent();
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      hSyncObject = v65;
      v50 = (v65 >> 6) & 0xFFFFFF;
      if ( v50 < *((_DWORD *)Current + 74) )
      {
        v51 = *((_QWORD *)Current + 35);
        if ( ((v65 >> 25) & 0x60) == (*(_BYTE *)(v51 + 16LL * v50 + 8) & 0x60)
          && (*(_DWORD *)(v51 + 16LL * v50 + 8) & 0x1F) != 0 )
        {
          if ( (*(_DWORD *)(v51 + 16 * (((unsigned __int64)v65 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v63);
      goto LABEL_32;
    }
    v45 = PsGetCurrentProcess(v44, v43);
    WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v45);
    WdLogGlobalForLineNumber = 2329;
    v48 = PsGetCurrentProcess(v47, v46);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
      *((unsigned int *)a2 + 7),
      v48,
      0LL,
      0LL,
      0LL);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v63);
  }
  return (unsigned int)v35;
}
