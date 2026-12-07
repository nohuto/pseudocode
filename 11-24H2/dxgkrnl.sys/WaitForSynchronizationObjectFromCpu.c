/*
 * XREFs of ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 * Callers:
 *     ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 * Callees:
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireLocks@?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAAXXZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqPR1XR1pq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall WaitForSynchronizationObjectFromCpu(
        const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *a1,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        void *a4)
{
  _BYTE *v4; // rsi
  _KEVENT *v9; // r12
  volatile signed __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v15; // rbx
  _BYTE *v16; // r8
  int v17; // eax
  HANDLE hAsyncEvent; // rcx
  NTSTATUS v19; // eax
  NTSTATUS v20; // ebx
  unsigned __int64 ObjectCount; // rbx
  _BYTE *v22; // r15
  unsigned __int64 v23; // rbx
  __int64 i; // r15
  unsigned __int64 v25; // rbx
  _BYTE *v26; // rcx
  unsigned __int64 v27; // r8
  _BYTE *v28; // r10
  UINT v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  unsigned __int64 j; // rsi
  __int64 v35; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  PVOID v40; // rcx
  D3DKMT_HANDLE v42; // r12d
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // r8
  int v47; // edx
  __int64 v48; // rbx
  struct DXGDEVICE *v49; // r8
  int v50; // eax
  unsigned int v51; // ebx
  __int64 v52; // rax
  _QWORD *v53; // r9
  _QWORD *k; // rax
  _QWORD *v55; // rdx
  const D3DKMT_HANDLE *ObjectHandleArray; // rax
  _KEVENT *v57; // rsi
  __int64 v58; // rcx
  __int64 v59; // r8
  PVOID v60; // rcx
  PVOID v61; // rcx
  PVOID v62; // rcx
  const D3DKMT_HANDLE *v63; // rax
  const D3DKMT_HANDLE *v64; // rax
  __int64 v65; // rbx
  const D3DKMT_HANDLE *v66; // rax
  PVOID v67; // rcx
  int Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  __int64 v72; // [rsp+38h] [rbp-C8h]
  __int64 v73; // [rsp+40h] [rbp-C0h]
  struct DXGGLOBAL *v74; // [rsp+50h] [rbp-B0h] BYREF
  char v75; // [rsp+58h] [rbp-A8h]
  PVOID v76; // [rsp+60h] [rbp-A0h]
  _BYTE v77[32]; // [rsp+68h] [rbp-98h] BYREF
  int v78; // [rsp+88h] [rbp-78h]
  PVOID v79; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+98h] [rbp-68h]
  _BYTE Src[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v82; // [rsp+C0h] [rbp-40h]
  PVOID v83; // [rsp+C8h] [rbp-38h] BYREF
  struct DXGDEVICE *v84; // [rsp+D0h] [rbp-30h] BYREF
  char v85; // [rsp+D8h] [rbp-28h]
  void *Base; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v87[16]; // [rsp+E8h] [rbp-18h] BYREF
  size_t NumOfElements; // [rsp+F8h] [rbp-8h]
  __int16 v89; // [rsp+100h] [rbp+0h]
  PVOID v90; // [rsp+108h] [rbp+8h] BYREF
  _BYTE *v91; // [rsp+110h] [rbp+10h]
  void *v92; // [rsp+118h] [rbp+18h]
  PVOID Pool2; // [rsp+120h] [rbp+20h]
  __int64 v94; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v95[4]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v96; // [rsp+150h] [rbp+50h]
  char v97[8]; // [rsp+160h] [rbp+60h] BYREF
  char v98[8]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v99; // [rsp+170h] [rbp+70h]
  DXGADAPTER *v100; // [rsp+178h] [rbp+78h]
  char v101; // [rsp+180h] [rbp+80h]
  __int64 v102; // [rsp+188h] [rbp+88h]
  char v103[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v104; // [rsp+1B0h] [rbp+B0h]
  __int64 v105; // [rsp+1B8h] [rbp+B8h]
  char v106; // [rsp+1C0h] [rbp+C0h]
  __int64 v107; // [rsp+1C8h] [rbp+C8h]
  struct DXGDEVICE *v108; // [rsp+1E8h] [rbp+E8h]
  char v109; // [rsp+1F0h] [rbp+F0h]

  v4 = 0LL;
  v92 = a4;
  v83 = 0LL;
  v79 = 0LL;
  Pool2 = 0LL;
  v84 = a3;
  v85 = 0;
  v9 = 0LL;
  if ( a3 )
  {
    v57 = (_KEVENT *)*((_QWORD *)a3 + 2);
    if ( !KeReadStateEvent(v57 + 4) )
    {
      KeWaitForSingleObject(&v57[4], Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceSharedLite(*((PERESOURCE *)a3 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)a3 + 2) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v58, &EventBlockThread, v59, 40);
      }
      ExAcquireResourceSharedLite(*((PERESOURCE *)a3 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)a3 + 2) + 16LL));
    }
    v85 = 1;
    v4 = 0LL;
  }
  v10 = *(volatile signed __int64 **)(*((_QWORD *)a3 + 2) + 16LL);
  v100 = (DXGADAPTER *)v10;
  v101 = 0;
  v102 = 0LL;
  if ( v10 )
  {
    _InterlockedIncrement64(v10 + 3);
    v99 = -1LL;
  }
  v11 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL);
  v105 = v11;
  v106 = 0;
  v107 = 0LL;
  if ( v11 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24));
    v104 = -1LL;
  }
  v108 = a3;
  v109 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v100 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v100 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventBlockThread, v13, 72);
      }
      KeWaitForSingleObject((char *)v100 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v100, 0LL);
  }
  v102 = 0LL;
  v101 = 1;
  if ( *((_DWORD *)v108 + 152) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v98);
    if ( v109 )
    {
      COREACCESS::Release((COREACCESS *)v103);
    }
    v51 = -1073741130;
    goto LABEL_126;
  }
  Global = DXGGLOBAL::GetGlobal();
  v74 = Global;
  v75 = 0;
  if ( !Global )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3066;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
    Global = 0LL;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 75)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3071;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
      3071LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v15 = v74;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v15 + 75), 1u);
  v75 = 1;
  v76 = 0LL;
  v16 = 0LL;
  v78 = 0;
  P = 0LL;
  v82 = 0;
  if ( !a4 )
  {
    v17 = *((_DWORD *)a2 + 102);
    if ( (v17 & 0x10) != 0 && (v17 & 0x100) == 0 && a1->hAsyncEvent )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
      v60 = Pool2;
      if ( !Pool2 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 5319;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
          5319LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v51 = -1073741801;
        if ( P != Src && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v61 = v76;
        P = 0LL;
        v82 = 0;
        if ( v76 == v77 || !v76 )
        {
          goto LABEL_145;
        }
        goto LABEL_144;
      }
      *((_QWORD *)Pool2 + 1) = a1->hAsyncEvent;
      v92 = v60;
      *((_BYTE *)v60 + 16) = 1;
      *((_BYTE *)v60 + 19) = 1;
      DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)v60);
    }
    else
    {
      hAsyncEvent = a1->hAsyncEvent;
      if ( hAsyncEvent )
      {
        v90 = 0LL;
        v19 = ObReferenceObjectByHandle(hAsyncEvent, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &v90, 0LL);
        v9 = (_KEVENT *)v90;
        v20 = v19;
        v79 = v90;
        if ( v19 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)a1->hAsyncEvent, v19);
          WdLogGlobalForLineNumber = 5343;
          if ( P != Src && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v82 = 0;
          if ( v76 != v77 && v76 )
          {
            ExFreePoolWithTag(v76, 0);
          }
          goto LABEL_153;
        }
      }
      else
      {
        LODWORD(v72) = 0;
        LODWORD(v71) = 0;
        LODWORD(HandleInformation) = 24;
        v95[0] = 48LL;
        v95[3] = 512LL;
        v95[1] = 0LL;
        v95[2] = 0LL;
        v96 = 0LL;
        v50 = ObCreateObject(
                0LL,
                (__int64)ExEventObjectType,
                (__int64)v95,
                0LL,
                0LL,
                (__int64)HandleInformation,
                v71,
                v72,
                (__int64)&v83);
        v51 = v50;
        if ( v50 < 0 )
        {
          WdLogSingleEntry1(3LL, v50);
          WdLogGlobalForLineNumber = 5363;
          if ( P != Src && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          v61 = v76;
          P = 0LL;
          v82 = 0;
          if ( v76 == v77 || !v76 )
          {
            goto LABEL_145;
          }
LABEL_144:
          ExFreePoolWithTag(v61, 0);
LABEL_145:
          v76 = 0LL;
          v78 = 0;
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v74);
LABEL_126:
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v97);
          DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v84);
          return v51;
        }
        KeInitializeEvent((PRKEVENT)v83, SynchronizationEvent, 0);
        v9 = (_KEVENT *)v83;
        v79 = v83;
      }
    }
    v16 = v76;
    v4 = P;
  }
  ObjectCount = a1->ObjectCount;
  if ( (unsigned int)ObjectCount > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / ObjectCount < 8 )
    {
      goto LABEL_162;
    }
    v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * ObjectCount, 'KgxD');
    v76 = v16;
  }
  else
  {
    v16 = v77;
    v76 = v77;
    if ( !(_DWORD)ObjectCount )
    {
      goto LABEL_23;
    }
    memset(v77, 0, 8LL * (unsigned int)ObjectCount);
    v16 = v76;
  }
  v4 = P;
LABEL_23:
  v78 = ObjectCount;
  v22 = v16;
  v91 = v16;
  if ( !v16 )
  {
LABEL_162:
    v20 = STATUS_NO_MEMORY;
    if ( v4 != Src && v4 )
    {
      ExFreePoolWithTag(v4, 0);
      v16 = v76;
    }
    P = 0LL;
    v82 = 0;
    if ( v16 == v77 || !v16 )
    {
      goto LABEL_153;
    }
LABEL_167:
    ExFreePoolWithTag(v16, 0);
LABEL_153:
    v76 = 0LL;
    v78 = 0;
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v74);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v97);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v84);
    goto LABEL_112;
  }
  if ( (*((_DWORD *)a2 + 102) & 0x180) == 0 || a1->ObjectCount != 1 || *a1->ObjectHandleArray )
  {
    v23 = a1->ObjectCount;
    if ( (unsigned int)v23 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v23 < 8 )
      {
        goto LABEL_169;
      }
      v4 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v23, 'KgxD');
      P = v4;
    }
    else
    {
      v4 = Src;
      P = Src;
      if ( !(_DWORD)v23 )
      {
        goto LABEL_29;
      }
      memset(Src, 0, 8LL * (unsigned int)v23);
      v4 = P;
    }
    v16 = v76;
LABEL_29:
    v82 = v23;
    if ( v4 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v25 = a1->ObjectCount;
        if ( (unsigned int)i >= (unsigned int)v25 )
        {
          break;
        }
        v42 = a1->ObjectHandleArray[i];
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)a2 + 31, 0) )
        {
          DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)a2 + 248), v43, v44);
          ExAcquirePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
        }
        _InterlockedIncrement((volatile signed __int32 *)a2 + 66);
        v45 = (v42 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v45 >= *((_DWORD *)a2 + 74)
          || (v46 = *((_QWORD *)a2 + 35),
              v47 = *(_DWORD *)(v46 + 16 * v45 + 8),
              ((v42 >> 25) & 0x60) != (*(_BYTE *)(v46 + 16 * v45 + 8) & 0x60))
          || (v47 & 0x2000) != 0
          || (v47 & 0x1F) == 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
          ExReleasePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
          KeLeaveCriticalRegion();
LABEL_111:
          v20 = STATUS_INVALID_PARAMETER;
          WdLogSingleEntry4(2LL, (__int64)a2, a1->ObjectHandleArray[i], (unsigned int)i, -1073741811LL);
          ObjectHandleArray = a1->ObjectHandleArray;
          WdLogGlobalForLineNumber = 5416;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x passed an invalid wait for hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)a2,
            ObjectHandleArray[i],
            (unsigned int)i,
            -1073741811LL,
            0LL);
LABEL_191:
          v62 = P;
          if ( P != Src && P )
          {
LABEL_178:
            ExFreePoolWithTag(v62, 0);
          }
LABEL_179:
          P = 0LL;
          v82 = 0;
          if ( v76 != v77 && v76 )
          {
            ExFreePoolWithTag(v76, 0);
          }
          v76 = 0LL;
          v78 = 0;
          goto LABEL_210;
        }
        if ( (*(_BYTE *)(v46 + 16LL * ((v42 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 0xB )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
          ExReleasePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
          KeLeaveCriticalRegion();
          goto LABEL_111;
        }
        v48 = *(_QWORD *)(v46 + 16LL * ((v42 >> 6) & 0xFFFFFF));
        _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
        ExReleasePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
        KeLeaveCriticalRegion();
        if ( !v48 )
        {
          goto LABEL_111;
        }
        if ( (*(_DWORD *)(v48 + 72) & 0x20) != 0 )
        {
          WdLogSingleEntry1(2LL, a1->ObjectHandleArray[i]);
          v64 = a1->ObjectHandleArray;
          WdLogGlobalForLineNumber = 5424;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x object is opened as signal only and thus cannot be waited on.",
            v64[i],
            0LL,
            0LL,
            0LL,
            0LL);
          v20 = STATUS_ACCESS_DENIED;
          goto LABEL_191;
        }
        v49 = *(struct DXGDEVICE **)(v48 + 16);
        if ( v49 != a3 )
        {
          WdLogSingleEntry3(2LL, a1->ObjectHandleArray[i], (__int64)v49, (__int64)a3);
          v63 = a1->ObjectHandleArray;
          WdLogGlobalForLineNumber = 5436;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%x object belongs to a different device 0x%p that 0x%p passed to the wait from CPU call.",
            v63[i],
            *(_QWORD *)(v48 + 16),
            (__int64)a3,
            0LL,
            0LL);
          v20 = STATUS_INVALID_PARAMETER;
          if ( P != Src && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v82 = 0;
          if ( v76 != v77 && v76 )
          {
            ExFreePoolWithTag(v76, 0);
          }
          v76 = 0LL;
          v78 = 0;
          goto LABEL_210;
        }
        if ( !g_NativeFenceDebugTest && *(_DWORD *)(*(_QWORD *)(v48 + 32) + 404LL) == 7 && !*(_QWORD *)(v48 + 96) )
        {
          WdLogSingleEntry1(2LL, v48);
          WdLogGlobalForLineNumber = 5447;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGDEVICESYNCOBJECT 0x%x is a native fence object and has a NULL Driver Handle, returning STATUS_INVALID_PARAMETER",
            v48,
            0LL,
            0LL,
            0LL,
            0LL);
          v62 = P;
          v20 = STATUS_INVALID_PARAMETER;
          if ( P != Src && P )
          {
            goto LABEL_178;
          }
          goto LABEL_179;
        }
        *(_QWORD *)&v4[8 * i] = *(_QWORD *)(v48 + 32);
      }
      LODWORD(NumOfElements) = 0;
      v26 = 0LL;
      Base = 0LL;
      if ( (unsigned int)v25 > 2 )
      {
        v27 = 0LL;
        if ( 0xFFFFFFFFFFFFFFFFuLL / v25 < 8 )
        {
LABEL_36:
          v89 = 1;
          if ( v26 )
          {
            memmove(v26, v4, 8 * v27);
            qsort(
              Base,
              (unsigned int)NumOfElements,
              8uLL,
              (int (__cdecl *)(const void *, const void *))DxgkComparePointers);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::AcquireLocks((__int64)&Base);
            v28 = v91;
            v29 = 0;
            LOBYTE(v89) = 0;
            while ( 1 )
            {
              if ( v29 >= a1->ObjectCount )
              {
                v33 = Base;
                if ( Base )
                {
                  if ( HIBYTE(v89) )
                  {
                    for ( j = 0LL; j < (unsigned int)NumOfElements; v33 = Base )
                    {
                      v35 = v33[j];
                      if ( *(struct _KTHREAD **)(v35 + 56) != KeGetCurrentThread() )
                      {
                        WdLogSingleEntry5(0LL, 275LL, 4LL, v35 + 32, 0LL, 0LL);
                        WdLogGlobalForLineNumber = 568;
                      }
                      if ( *(int *)(v35 + 64) <= 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 571;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"m_OwnerAcquireCount > 0",
                          571LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      if ( (*(_DWORD *)(v35 + 64))-- == 1 )
                      {
                        *(_QWORD *)(v35 + 56) = 0LL;
                        ExReleasePushLockExclusiveEx((PULONG_PTR)(v35 + 40), 0);
                      }
                      KeLeaveCriticalRegion();
                      ++j;
                    }
                  }
                }
                if ( v33 != (_QWORD *)v87 && v33 )
                {
                  ExFreePoolWithTag(v33, 0);
                }
                v9 = (_KEVENT *)v79;
                v22 = v91;
                Base = 0LL;
                LODWORD(NumOfElements) = 0;
                goto LABEL_55;
              }
              v30 = *((_QWORD *)a3 + 2);
              v31 = *(_QWORD *)&v4[8 * v29];
              if ( (*(_DWORD *)(v31 + 408) & 4) != 0 )
              {
                v53 = (_QWORD *)(v31 + 424);
                for ( k = *(_QWORD **)(v31 + 424); k != v53; k = (_QWORD *)*k )
                {
                  v55 = k - 14;
                  if ( !v30 || v55[2] == v30 )
                  {
                    goto LABEL_108;
                  }
                }
                v55 = 0LL;
LABEL_108:
                v32 = v55[4];
              }
              else
              {
                v32 = *(_QWORD *)(v31 + 456);
              }
              *(_QWORD *)&v28[8 * v29] = v32;
              if ( !v32 )
              {
                break;
              }
              ++v29;
            }
            v65 = v29;
            WdLogSingleEntry1(2LL, a1->ObjectHandleArray[v65]);
            v66 = a1->ObjectHandleArray;
            WdLogGlobalForLineNumber = 5485;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%x object adapter state has been destroyed, so it cannot be waited on.",
              v66[v65],
              0LL,
              0LL,
              0LL,
              0LL);
            v20 = STATUS_INVALID_PARAMETER;
            DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)&Base);
            if ( P != Src && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v67 = v76;
            P = 0LL;
            v82 = 0;
            if ( v76 != v77 && v76 )
            {
              goto LABEL_208;
            }
          }
          else
          {
            v20 = STATUS_NO_MEMORY;
            DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)&Base);
            if ( P != Src && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v67 = v76;
            P = 0LL;
            v82 = 0;
            if ( v76 != v77 && v76 )
            {
LABEL_208:
              ExFreePoolWithTag(v67, 0);
            }
          }
          v78 = 0;
          v76 = 0LL;
LABEL_210:
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v74);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v97);
          DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v84);
          v9 = (_KEVENT *)v79;
LABEL_112:
          if ( !v9 )
          {
            goto LABEL_113;
          }
          goto LABEL_75;
        }
        v26 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v25, 'KgxD');
        Base = v26;
      }
      else
      {
        v26 = v87;
        Base = v87;
        if ( (_DWORD)v25 )
        {
          memset(v87, 0, 8LL * (unsigned int)v25);
          v26 = Base;
        }
      }
      LODWORD(NumOfElements) = v25;
      v27 = v25;
      goto LABEL_36;
    }
LABEL_169:
    v20 = STATUS_NO_MEMORY;
    if ( v4 != Src && v4 )
    {
      ExFreePoolWithTag(v4, 0);
      v16 = v76;
    }
    P = 0LL;
    v82 = 0;
    if ( v16 == v77 || !v16 )
    {
      goto LABEL_153;
    }
    goto LABEL_167;
  }
  v52 = *((_QWORD *)a3 + 2);
  v94 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, _BYTE *))(*(_QWORD *)(*(_QWORD *)(v52 + 760) + 8LL) + 928LL))(
    *((_QWORD *)a3 + 99),
    0LL,
    &v94,
    v16);
LABEL_55:
  if ( v83 )
  {
    ObfReferenceObject(v83);
  }
  LOBYTE(HandleInformation) = v92 == 0LL;
  LOBYTE(Object) = *(_BYTE *)&a1->Flags.0 & 1;
  v20 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, const UINT64 *, _KEVENT *, int, _DWORD, _QWORD, void *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 736LL) + 8LL) + 672LL))(
          a1->ObjectCount,
          v22,
          a1->FenceValueArray,
          v9,
          Object,
          (_DWORD)HandleInformation,
          *((_QWORD *)a3 + 100),
          v92);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v73) = a1->Flags.0;
    LODWORD(Objecta) = a1->ObjectCount;
    McTemplateK0pqPR1XR1pq_EtwWriteTransfer(v38, v37, v39, a3, Objecta, v22, a1->FenceValueArray, a1->hAsyncEvent, v73);
  }
  if ( P != Src && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v82 = 0;
  if ( v76 != v77 && v76 )
  {
    ExFreePoolWithTag(v76, 0);
  }
  v76 = 0LL;
  v78 = 0;
  if ( v75 )
  {
    v75 = 0;
    ExReleaseResourceLite(*((PERESOURCE *)v74 + 75));
    KeLeaveCriticalRegion();
  }
  COREACCESS::~COREACCESS((COREACCESS *)v103);
  COREACCESS::~COREACCESS((COREACCESS *)v98);
  if ( v85 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)a3 + 17));
    KeLeaveCriticalRegion();
  }
  if ( v20 < 0 )
  {
    if ( v83 )
    {
      ObfDereferenceObject(v83);
    }
    goto LABEL_112;
  }
  if ( v9 )
  {
    v40 = v83;
    if ( v9 != v83 )
    {
      goto LABEL_67;
    }
    do
    {
      v20 = KeWaitForSingleObject(v9, Executive, 0, 1u, 0LL);
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 5548;
        v20 = STATUS_DEVICE_REMOVED;
        goto LABEL_75;
      }
    }
    while ( v20 == STATUS_ALERTED );
    if ( v20 >= 0 )
    {
      goto LABEL_66;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5557;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Failed to wait for event!", 5557LL, 0LL, 0LL, 0LL, 0LL);
LABEL_75:
    KeSetEvent(v9, 0, 0);
    ObfDereferenceObject(v9);
LABEL_113:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'KgxD');
    }
    return (unsigned int)v20;
  }
LABEL_66:
  v40 = v83;
LABEL_67:
  if ( v40 )
  {
    ObfDereferenceObject(v40);
  }
  return 0LL;
}
