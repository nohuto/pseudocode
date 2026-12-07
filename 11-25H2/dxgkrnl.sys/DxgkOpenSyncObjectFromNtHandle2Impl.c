/*
 * XREFs of ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 * Callers:
 *     ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAXH_N@Z
 *     ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX_NH@Z
 *     DxgkOpenSyncObjectFromNtHandle2
 *     DxgkOpenSyncObjectFromNtHandle2Internal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenSyncObjectFromNtHandle2Impl(
        struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *a1,
        char a2,
        __int64 a3,
        char a4)
{
  char v5; // bl
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *v7; // rsi
  struct DXGADAPTERSYNCOBJECT *Current; // r12
  const volatile void *v9; // rdx
  __int64 v10; // r9
  struct ADAPTER_RENDER **v11; // r13
  int v12; // ebx
  unsigned int v13; // ebx
  __int64 *v14; // r15
  struct DXGGLOBAL *Global; // rax
  __int64 v16; // r15
  int v17; // eax
  int v18; // eax
  DXGSYNCOBJECT **v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r8
  NTSTATUS v23; // eax
  unsigned __int32 v24; // r12d
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  struct DXGGLOBAL *v29; // rax
  __int64 v30; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r9
  unsigned __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // r8
  unsigned int v38; // edx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v43; // [rsp+88h] [rbp-1D0h] BYREF
  __int64 v44; // [rsp+90h] [rbp-1C8h]
  char v45; // [rsp+98h] [rbp-1C0h]
  struct DXGDEVICE *v46; // [rsp+A0h] [rbp-1B8h] BYREF
  int v47; // [rsp+A8h] [rbp-1B0h]
  struct DXGADAPTERSYNCOBJECT *v48; // [rsp+B0h] [rbp-1A8h] BYREF
  struct DXGDEVICE *v49; // [rsp+B8h] [rbp-1A0h] BYREF
  int v50; // [rsp+C0h] [rbp-198h]
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v51[2]; // [rsp+C8h] [rbp-190h]
  struct DXGDEVICE *v52; // [rsp+D0h] [rbp-188h] BYREF
  PULONG_PTR PushLock; // [rsp+D8h] [rbp-180h] BYREF
  char v54; // [rsp+E0h] [rbp-178h]
  PVOID Object; // [rsp+E8h] [rbp-170h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+F0h] [rbp-168h] BYREF
  PVOID v57; // [rsp+F8h] [rbp-160h]
  _DWORD *v58; // [rsp+100h] [rbp-158h]
  _OWORD Destination[6]; // [rsp+110h] [rbp-148h] BYREF
  _BYTE v60[16]; // [rsp+170h] [rbp-E8h] BYREF
  _BYTE v61[160]; // [rsp+180h] [rbp-D8h] BYREF

  v5 = a3;
  v7 = a1;
  *(_QWORD *)&v51[0].hSyncObject = a1;
  v43 = -1;
  v44 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v45 = 1;
    v43 = 2086;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2086);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v43, 2086);
  Current = DXGPROCESS::GetCurrent();
  v48 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1912;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_37:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v43);
      }
    }
    return 3221225485LL;
  }
  memset(Destination, 0, 0x58uLL);
  if ( a2 )
  {
    v9 = v7;
    if ( (unsigned __int64)v7 >= MmUserProbeAddress )
    {
      v9 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v9, 0x58uLL);
  }
  else
  {
    Destination[0] = *(_OWORD *)&v7->hNtHandle;
    Destination[1] = *(_OWORD *)&v7->hSyncObject;
    Destination[2] = *(_OWORD *)&v7->Reserved[1];
    Destination[3] = *(_OWORD *)&v7->Reserved[3];
    Destination[4] = *(_OWORD *)&v7->Reserved[5];
    *(_QWORD *)&Destination[5] = v7->Reserved[7];
  }
  LODWORD(Destination[1]) = 0;
  if ( (HIDWORD(Destination[0]) & 0x7FFFF800) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1948;
    goto LABEL_37;
  }
  if ( (BYTE12(Destination[0]) & 0x10) != 0 || (BYTE12(Destination[0]) & 0x20) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1955;
  }
  v52 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v46,
    DWORD2(Destination[0]),
    (struct _KTHREAD **)Current,
    &v52);
  v11 = (struct ADAPTER_RENDER **)v52;
  if ( !v52 )
  {
    WdLogSingleEntry2(2LL, DWORD2(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 1964;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      DWORD2(Destination[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_36:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v46);
    goto LABEL_37;
  }
  v49 = v52;
  v50 = 0;
  if ( !v5 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v61, (__int64)v11, 0, v10, 0);
  if ( !a4 )
  {
    v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v61, 0LL);
    if ( v12 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v46);
LABEL_90:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v43);
      }
      return (unsigned int)v12;
    }
  }
  v13 = HIDWORD(Destination[0]);
  v58 = (_DWORD *)((char *)Current + 408);
  if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
  {
    v14 = (__int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
      (struct DXGGLOBAL *)((char *)Global + 40));
    if ( *((_DWORD *)v14 + 4) )
    {
      v16 = *v14;
      v17 = *(_DWORD *)(v16 + 8);
      if ( (v17 & 0x60) == 0 && (v17 & 0x2000) == 0 )
      {
        v18 = *(_DWORD *)(v16 + 8) & 0x1F;
        if ( v18 )
        {
          if ( v18 == 8 )
          {
            v19 = *(DXGSYNCOBJECT ***)v16;
            goto LABEL_32;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = 0LL;
LABEL_32:
    v57 = v19;
    if ( !v19 )
    {
      WdLogSingleEntry1(3LL, 0LL);
      WdLogGlobalForLineNumber = 2001;
      if ( v54 )
      {
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(PushLock, 0);
        KeLeaveCriticalRegion();
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
      goto LABEL_36;
    }
    if ( v54 )
    {
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(PushLock, 0);
      KeLeaveCriticalRegion();
      v54 = 0;
      v11 = (struct ADAPTER_RENDER **)v52;
    }
    goto LABEL_55;
  }
  HandleInformation = 0LL;
  Object = 0LL;
  v23 = ObReferenceObjectByHandle(
          *(HANDLE *)&Destination[0],
          0x20000u,
          g_pDxgkSharedSyncObjectType,
          1,
          &Object,
          &HandleInformation);
  v24 = v23;
  v19 = (DXGSYNCOBJECT **)Object;
  v57 = Object;
  if ( v23 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, *(__int64 *)&Destination[0], -1073741788LL);
    WdLogGlobalForLineNumber = 2030;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v46);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v43);
    }
    return 3221225508LL;
  }
  else
  {
    if ( v23 >= 0 )
    {
      v13 = v13 & 0xFFFFFFCF | ~(8 * LOBYTE(HandleInformation.GrantedAccess)) & 0x10 | ~(32
                                                                                       * LOBYTE(HandleInformation.GrantedAccess)) & 0x20;
      Current = v48;
LABEL_55:
      v48 = 0LL;
      v29 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v60, v29, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v60);
      v12 = DXGSYNCOBJECT::Open(
              *v19,
              v11[2],
              (struct DXGDEVICE *)v11,
              0LL,
              (unsigned int *)&Destination[1],
              (void **)&Destination[1] + 1,
              (unsigned __int64 *)&Destination[2],
              DWORD2(Destination[2]),
              &v48,
              1,
              (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v13,
              0LL,
              0LL,
              0,
              *((_DWORD *)*v19 + 101) == 7);
      v47 = v12;
      if ( v12 >= 0 )
      {
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v60);
        if ( bTracingEnabled )
        {
          if ( v48 ? *((_QWORD *)v48 + 4) : 0LL )
          {
            v33 = v48 ? *((_QWORD *)v48 + 4) : 0LL;
            v32 = *(_QWORD *)(v33 + 16);
          }
          else
          {
            v32 = 0LL;
          }
          v34 = v48 ? *((_QWORD *)v48 + 4) : 0LL;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0pppp_EtwWriteTransfer(v32, &EventOpenSyncObject, v30, v34, LODWORD(Destination[1]), v11, v32);
          }
        }
        v35 = LODWORD(Destination[1]);
        DXGPUSHLOCK::AcquireExclusive((struct DXGADAPTERSYNCOBJECT *)((char *)Current + 248));
        v36 = ((unsigned int)v35 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v36 < *((_DWORD *)Current + 74) )
        {
          v37 = *((_QWORD *)Current + 35);
          v38 = *(_DWORD *)(v37 + 16 * v36 + 8);
          if ( (unsigned int)v35 >> 30 == ((v38 >> 5) & 3) && (v38 & 0x1F) != 0 )
          {
            v39 = 2 * ((v35 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v37 + 8 * v39 + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v39 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)Current + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
        KeLeaveCriticalRegion();
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
        if ( a2 )
        {
          if ( (unsigned __int64)v7 >= MmUserProbeAddress )
          {
            v7 = (struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v7, Destination, 0x58uLL);
          v12 = v47;
        }
        else
        {
          *(_OWORD *)&v7->hNtHandle = Destination[0];
          *(_OWORD *)&v7->hSyncObject = Destination[1];
          *(_OWORD *)&v7->Reserved[1] = Destination[2];
          *(_OWORD *)&v7->Reserved[3] = Destination[3];
          *(_OWORD *)&v7->Reserved[5] = Destination[4];
          v7->Reserved[7] = *(_QWORD *)&Destination[5];
          v12 = v47;
        }
      }
      else
      {
        if ( v60[8] )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v60);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
      }
      if ( (*v58 & 0x10) == 0 )
      {
        ObfDereferenceObject(v19);
      }
      if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46 + 2), v46);
      }
      goto LABEL_90;
    }
    WdLogSingleEntry2(3LL, *(__int64 *)&Destination[0], v23);
    WdLogGlobalForLineNumber = 2037;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v46);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v43);
    }
    return v24;
  }
}
