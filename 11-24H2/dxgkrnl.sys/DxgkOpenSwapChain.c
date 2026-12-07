/*
 * XREFs of DxgkOpenSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 *     ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHHH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqdqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenSwapChain(ULONG64 a1, __int64 a2, __int64 a3)
{
  DXGSWAPCHAIN *v4; // rsi
  struct _KTHREAD **Current; // rdi
  const volatile void *v6; // rdx
  void *v7; // r14
  char *v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r8
  SIZE_T v12; // rax
  PVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DXGDEVICE *v16; // r12
  int v17; // edi
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  volatile void *v25; // rcx
  volatile void *v26; // rcx
  volatile void *v27; // rcx
  size_t v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  PVOID *Object; // [rsp+20h] [rbp-1C8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1C0h]
  int v33[2]; // [rsp+30h] [rbp-1B8h]
  struct DXGDEVICE *v34; // [rsp+50h] [rbp-198h] BYREF
  int v35; // [rsp+58h] [rbp-190h] BYREF
  __int64 v36; // [rsp+60h] [rbp-188h]
  char v37; // [rsp+68h] [rbp-180h]
  BOOL v38[4]; // [rsp+70h] [rbp-178h] BYREF
  _BYTE Destination[80]; // [rsp+80h] [rbp-168h] BYREF
  struct DXGDEVICE *v40; // [rsp+D0h] [rbp-118h] BYREF
  PVOID v41; // [rsp+D8h] [rbp-110h] BYREF
  PVOID v42; // [rsp+E0h] [rbp-108h]
  DXGSWAPCHAIN *v43; // [rsp+E8h] [rbp-100h]
  _BYTE v44[16]; // [rsp+F0h] [rbp-F8h] BYREF
  PVOID v45; // [rsp+100h] [rbp-E8h]
  ULONG64 v46; // [rsp+108h] [rbp-E0h]
  _BYTE v47[160]; // [rsp+110h] [rbp-D8h] BYREF

  v46 = a1;
  v35 = -1;
  v36 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2109;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2109);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 2109);
  v4 = 0LL;
  memset(Destination, 0, sizeof(Destination));
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 690;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 690LL, 0LL, 0LL, 0LL, 0LL);
LABEL_11:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v35);
      }
    }
    return -1073741811LL;
  }
  v6 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v6, 0x50uLL);
  v7 = 0LL;
  v42 = 0LL;
  v8 = *(char **)&Destination[56];
  if ( (*(_DWORD *)&Destination[48] == 0) != (*(_QWORD *)&Destination[56] == 0LL) )
  {
    WdLogSingleEntry2(2LL, *(unsigned int *)&Destination[48], *(__int64 *)&Destination[56]);
    WdLogGlobalForLineNumber = 712;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Either both surface count (0x%I64x) and handle table (0x%I64x) are both valid or both invalid",
      *(unsigned int *)&Destination[48],
      *(__int64 *)&Destination[56],
      0LL,
      0LL,
      0LL);
    goto LABEL_11;
  }
  if ( *(_DWORD *)&Destination[48] )
  {
    v12 = 8LL * *(unsigned int *)&Destination[48];
    if ( !is_mul_ok(*(unsigned int *)&Destination[48], 8uLL) )
    {
      v12 = -1LL;
    }
    v13 = operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
    v7 = v13;
    v42 = v13;
    if ( !v13 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 720;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating memory for handles table",
        720LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v35);
      }
      return 3221225495LL;
    }
    *(_QWORD *)&Destination[56] = v13;
  }
  v40 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v34, *(unsigned int *)&Destination[20], Current, &v40);
  v16 = v40;
  if ( v40 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44, v40);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, (__int64)v16, 2, v18, 0);
    v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v47, 0LL);
    if ( v17 < 0 )
    {
LABEL_61:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
      goto LABEL_62;
    }
    if ( !*(_QWORD *)Destination )
    {
      if ( *(_QWORD *)&Destination[8] )
      {
        LODWORD(Object) = *(_DWORD *)&Destination[28];
        LOBYTE(v19) = 1;
        v20 = ObOpenObjectByName(
                *(__int64 *)&Destination[8],
                (__int64)g_pDxgkSharedSwapChainObjectType,
                v19,
                0LL,
                (__int64)Object,
                0LL,
                (__int64)Destination);
        v17 = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry1(3LL, v20);
          WdLogGlobalForLineNumber = 759;
          goto LABEL_61;
        }
      }
    }
    v41 = 0LL;
    v21 = ObReferenceObjectByHandle(*(HANDLE *)Destination, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v41, 0LL);
    v17 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry2(3LL, *(__int64 *)Destination, v21);
      WdLogGlobalForLineNumber = 773;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
      if ( v34 )
      {
        v22 = -1LL;
        v23 = _InterlockedDecrement64((volatile signed __int64 *)v34 + 8);
        if ( !v23 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v34 + 2), v34);
        }
      }
      goto LABEL_63;
    }
    v45 = v41;
    v4 = *(DXGSWAPCHAIN **)v41;
    v43 = v4;
    if ( *((_DWORD *)v4 + 58) )
    {
      if ( *(_DWORD *)&Destination[48] || *(_QWORD *)&Destination[56] )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 783;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkOpenSwapChain for non-sequential swapchain should not pass any handles",
          783LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_43:
        v17 = -1073741811;
      }
    }
    else
    {
      if ( !*(_QWORD *)&Destination[56] )
      {
        *(_DWORD *)&Destination[48] = *((_DWORD *)v4 + 15);
        v17 = -1073741789;
LABEL_47:
        v38[0] = *((_DWORD *)v4 + 58) != 0;
        ObfDereferenceObject(v45);
        if ( (int)(v17 + 0x80000000) < 0 || v17 == -1073741789 )
        {
          v25 = (volatile void *)a1;
          if ( a1 >= MmUserProbeAddress )
          {
            v25 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v25, Destination, 8uLL);
          v26 = (volatile void *)(a1 + 48);
          if ( a1 + 48 >= MmUserProbeAddress )
          {
            v26 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v26, &Destination[48], 4uLL);
          v27 = (volatile void *)(a1 + 64);
          if ( a1 + 64 >= MmUserProbeAddress )
          {
            v27 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v27, v38, 4uLL);
          if ( v8 && *(_DWORD *)&Destination[48] )
          {
            v28 = 8LL * *(unsigned int *)&Destination[48];
            if ( (unsigned __int64)&v8[v28] > MmUserProbeAddress || &v8[v28] <= v8 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v8, v7, v28);
          }
        }
        goto LABEL_61;
      }
      if ( *(_DWORD *)&Destination[48] != *((_DWORD *)v4 + 15) )
      {
        WdLogSingleEntry2(2LL, *(unsigned int *)&Destination[48], *((unsigned int *)v4 + 15));
        WdLogGlobalForLineNumber = 797;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Incorrect surface count (%I64d) supplied to DxgkOpenSwapChain (should be %I64d)",
          *(unsigned int *)&Destination[48],
          *((unsigned int *)v4 + 15),
          0LL,
          0LL,
          0LL);
        goto LABEL_43;
      }
    }
    if ( v17 >= 0 )
    {
      v17 = DXGSWAPCHAIN::OpenSwapchainLocal(
              v4,
              *(int *)&Destination[20],
              v16,
              *(__int64 *)&Destination[40],
              *(int *)&Destination[24],
              *(int *)&Destination[16],
              *(int *)&Destination[76]);
      if ( v17 >= 0 )
      {
        *((_DWORD *)v4 + 18) = *(_DWORD *)&Destination[32];
        v17 = DXGSWAPCHAIN::OpenSurfaceResourcesLocalForSequentialOpener(
                v4,
                (struct _D3DKMT_OPENSWAPCHAIN *)Destination);
      }
    }
    goto LABEL_47;
  }
  v17 = -1073741811;
  WdLogSingleEntry2(2LL, *(unsigned int *)&Destination[20], -1073741811LL);
  WdLogGlobalForLineNumber = 732;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
    *(unsigned int *)&Destination[20],
    -1073741811LL,
    0LL,
    0LL,
    0LL);
LABEL_62:
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
LABEL_63:
  if ( v7 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
  {
    v33[0] = *(_DWORD *)&Destination[20];
    LODWORD(HandleInformation) = *(_DWORD *)&Destination[16];
    LODWORD(Object) = v17;
    McTemplateK0pqdqpp_EtwWriteTransfer(
      v23,
      v22,
      v24,
      v4,
      Object,
      HandleInformation,
      *(_QWORD *)v33,
      *(_QWORD *)&Destination[40],
      *(_QWORD *)Destination);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v35);
  }
  return (unsigned int)v17;
}
