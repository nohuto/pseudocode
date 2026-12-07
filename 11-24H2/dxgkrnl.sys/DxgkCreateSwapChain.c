/*
 * XREFs of DxgkCreateSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSWAPCHAIN@@QEAA@XZ
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGSWAPCHAIN@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InitializeSwapchainGlobalState@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESWAPCHAIN@@@Z
 *     ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHHH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_DeferredSwapChainClose__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqdqqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateSwapChain(ULONG64 a1, __int64 a2, __int64 a3)
{
  DXGSWAPCHAIN *v4; // r14
  struct _KTHREAD **Current; // rbx
  __int64 v6; // rax
  const wchar_t *v7; // r9
  const volatile void *v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  PVOID v13; // r15
  SIZE_T v14; // rax
  unsigned __int64 v15; // kr00_8
  __int64 v16; // rcx
  __int64 v17; // r8
  size_t v18; // r8
  const void *v19; // rdx
  struct ADAPTER_RENDER **v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rdx
  HANDLE v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  DXGSWAPCHAIN *v26; // rax
  char v27; // r9
  int v28; // eax
  unsigned int i; // ebx
  __int64 v30; // r9
  __int64 v31; // rcx
  int v32; // eax
  const wchar_t *v33; // r9
  NTSTATUS inserted; // eax
  volatile void *v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-248h]
  PHANDLE Handle; // [rsp+28h] [rbp-240h]
  __int64 v41; // [rsp+30h] [rbp-238h]
  __int64 v42; // [rsp+38h] [rbp-230h]
  char v43; // [rsp+50h] [rbp-218h]
  int v44; // [rsp+58h] [rbp-210h] BYREF
  __int64 v45; // [rsp+60h] [rbp-208h]
  char v46; // [rsp+68h] [rbp-200h]
  _BYTE v47[8]; // [rsp+70h] [rbp-1F8h] BYREF
  HANDLE Source[2]; // [rsp+78h] [rbp-1F0h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-1E0h] BYREF
  PVOID Object; // [rsp+90h] [rbp-1D8h] BYREF
  void *v51; // [rsp+98h] [rbp-1D0h]
  _BYTE Destination[64]; // [rsp+A0h] [rbp-1C8h] BYREF
  struct DXGDEVICE *v53; // [rsp+E0h] [rbp-188h] BYREF
  struct DXGDEVICE *v54; // [rsp+E8h] [rbp-180h] BYREF
  _BYTE v55[16]; // [rsp+F0h] [rbp-178h] BYREF
  ULONG64 v56; // [rsp+100h] [rbp-168h]
  _BYTE v57[160]; // [rsp+110h] [rbp-158h] BYREF
  _BYTE v58[128]; // [rsp+1B0h] [rbp-B8h] BYREF

  v56 = a1;
  v44 = -1;
  v45 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2108;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2108);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 2108);
  v4 = 0LL;
  v43 = 0;
  Object = 0LL;
  Source[0] = 0LL;
  memset(Destination, 0, sizeof(Destination));
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    v6 = 427LL;
    v7 = L"Invalid process context";
LABEL_18:
    WdLogGlobalForLineNumber = v6;
    goto LABEL_19;
  }
  v8 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v8, 0x40uLL);
  if ( (Destination[32] & 2) != 0 )
  {
    v9 = *(_DWORD *)&Destination[20];
    if ( *(_DWORD *)&Destination[20] )
    {
      WdLogSingleEntry0(2LL);
      v6 = 450LL;
      v7 = L"In non-sequence mode create cannot have any surfaces, add surface should be used to add them";
      goto LABEL_18;
    }
    if ( !*(_DWORD *)Destination )
    {
      WdLogSingleEntry0(2LL);
      v6 = 457LL;
      v7 = L"In non-sequence mode create has to be the producer";
      goto LABEL_18;
    }
  }
  else
  {
    v9 = *(_DWORD *)&Destination[20];
    if ( *(_DWORD *)&Destination[20] > 0x32u )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)&Destination[20]);
      WdLogGlobalForLineNumber = 466;
      v6 = *(unsigned int *)&Destination[20];
      v7 = L"Caller requested 0x%I64x buffers, this is over the maximum";
LABEL_19:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
      if ( v46 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v44);
        }
      }
      return -1073741811LL;
    }
    if ( !*(_DWORD *)&Destination[20] )
    {
      WdLogSingleEntry0(2LL);
      v6 = 471LL;
      v7 = L"Cannot create swapchain with zero buffers";
      goto LABEL_18;
    }
  }
  v13 = 0LL;
  v51 = 0LL;
  if ( v9 )
  {
    v15 = v9;
    v14 = 8LL * v9;
    if ( !is_mul_ok(v15, 8uLL) )
    {
      v14 = -1LL;
    }
    v13 = operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
    v51 = v13;
    if ( !v13 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 483;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating memory for handles array",
        483LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
      if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v44);
      }
      return 3221225495LL;
    }
    v18 = 8LL * *(unsigned int *)&Destination[20];
    v19 = *(const void **)&Destination[24];
    if ( *(_QWORD *)&Destination[24] + v18 < *(_QWORD *)&Destination[24]
      || *(_QWORD *)&Destination[24] + v18 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v13, v19, v18);
    *(_QWORD *)&Destination[24] = v13;
  }
  v53 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v47, *(unsigned int *)&Destination[4], Current, &v53);
  v20 = (struct ADAPTER_RENDER **)v53;
  if ( !v53 )
  {
    LODWORD(v21) = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)&Destination[4], -1073741811LL);
    WdLogGlobalForLineNumber = 505;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *(unsigned int *)&Destination[4],
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_37:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v47);
    goto LABEL_65;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v55, v53);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v57, (__int64)v20, 2, v25, 0);
  LODWORD(v21) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v57, 0LL);
  if ( (int)v21 < 0 )
  {
LABEL_39:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v57);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v55);
    goto LABEL_37;
  }
  v26 = (DXGSWAPCHAIN *)operator new(0xF0uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v26 )
  {
    v4 = DXGSWAPCHAIN::DXGSWAPCHAIN(v26);
  }
  else
  {
    v4 = 0LL;
  }
  Source[1] = v4;
  if ( !v4 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 522;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGSWAPCHAIN class",
      522LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v21) = -1073741801;
    goto LABEL_39;
  }
  LODWORD(v21) = DXGSWAPCHAIN::InitializeSwapchainGlobalState(v4, v20[2], (struct _D3DKMT_CREATESWAPCHAIN *)Destination);
  if ( (int)v21 < 0 )
  {
    goto LABEL_39;
  }
  LODWORD(v21) = DXGSWAPCHAIN::OpenSwapchainLocal(
                   v4,
                   *(int *)&Destination[4],
                   (struct DXGDEVICE *)v20,
                   *(__int64 *)&Destination[40],
                   Destination[32] & 1,
                   *(int *)Destination,
                   *(int *)&Destination[56]);
  if ( (int)v21 < 0 )
  {
    goto LABEL_39;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v57);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v55);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v47);
  v54 = 0LL;
  DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE(
    (DXGSWAPCHAINLOCKWITHDEVICE *)v58,
    v4,
    *(_DWORD *)Destination != 0,
    1);
  if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
  {
    v27 = *((_DWORD *)v4 + 59) != 0;
  }
  else
  {
    v27 = 0;
  }
  v28 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v58, &v54, 1, v27);
  v21 = v28;
  if ( v28 < 0 )
  {
    WdLogSingleEntry1(2LL, v28);
    WdLogGlobalForLineNumber = 572;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire swapchain and device lock (0x%I64x)",
      v21,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_52:
    DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v58);
    goto LABEL_65;
  }
  for ( i = 0; i < *(_DWORD *)&Destination[20]; ++i )
  {
    v49 = 0;
    LODWORD(v21) = DXGSWAPCHAIN::AddSurface(
                     v4,
                     (unsigned __int64)v54,
                     *(int *)Destination,
                     *(void **)(*(_QWORD *)&Destination[24] + 8LL * i),
                     &v49);
    if ( (int)v21 < 0 )
    {
      goto LABEL_52;
    }
  }
  DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v58);
  LODWORD(v42) = 0;
  LODWORD(v41) = 248;
  LODWORD(Handle) = 8;
  LOBYTE(v30) = 1;
  LOBYTE(v31) = 1;
  v32 = ObCreateObject(
          v31,
          (__int64)g_pDxgkSharedSwapChainObjectType,
          *(__int64 *)&Destination[8],
          v30,
          0LL,
          (__int64)Handle,
          v41,
          v42,
          (__int64)&Object);
  v21 = v32;
  if ( v32 >= 0 )
  {
    *(_QWORD *)Object = v4;
    v43 = 1;
    inserted = ObInsertObject(Object, 0LL, *(ACCESS_MASK *)&Destination[16], 0, 0LL, Source);
    v21 = inserted;
    if ( inserted >= 0 )
    {
      v35 = (volatile void *)(a1 + 48);
      if ( a1 + 48 >= MmUserProbeAddress )
      {
        v35 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v35, Source, 8uLL);
      goto LABEL_65;
    }
    WdLogSingleEntry1(2LL, inserted);
    WdLogGlobalForLineNumber = 620;
    v33 = L"Failed to create Nt handle for swapchain (0x%I64x)";
  }
  else
  {
    WdLogSingleEntry1(2LL, v32);
    WdLogGlobalForLineNumber = 601;
    v33 = L"Failed to create Nt swapchain object (0x%I64x)";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v33, v21, 0LL, 0LL, 0LL, 0LL);
LABEL_65:
  if ( (int)v21 < 0 )
  {
    v23 = Source[0];
    if ( Source[0] )
    {
      v36 = ObCloseHandle(Source[0], 1);
      if ( (unsigned int)Feature_Servicing_DeferredSwapChainClose__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (int)v36 < 0 )
        {
          WdLogSingleEntry2(1LL, (__int64)Source[0], v36);
          WdLogGlobalForLineNumber = 647;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Failed to close swap chain handle 0x%I64x: Status = 0x%I64x",
            (__int64)Source[0],
            v36,
            0LL,
            0LL,
            0LL);
        }
      }
    }
    if ( v4 && !v43 )
    {
      DXGSWAPCHAIN::`scalar deleting destructor'(v4);
      v4 = 0LL;
    }
  }
  if ( v13 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
  {
    LODWORD(v42) = *(_DWORD *)&Destination[20];
    LODWORD(v41) = *(_DWORD *)&Destination[4];
    LODWORD(Handle) = *(_DWORD *)Destination;
    LODWORD(NewObject) = v21;
    McTemplateK0pqdqqpp_EtwWriteTransfer(
      (__int64)v23,
      v22,
      v24,
      v4,
      NewObject,
      Handle,
      v41,
      v42,
      *(_QWORD *)&Destination[40],
      Source[0]);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v44);
  }
  return (unsigned int)v21;
}
