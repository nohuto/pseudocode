/*
 * XREFs of ?DxgkCreatePagingQueueInternal@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@H@Z
 * Callers:
 *     ?DxgkCddCreatePagingQueue@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@@Z
 *     ?VmBusCreatePagingQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreatePagingQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreatePagingQueue@DXGDEVICE@@QEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@PEAPEAVDXGPAGINGQUEUE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreatePagingQueueInternal(struct _D3DKMT_CREATEPAGINGQUEUE *Source, int a2, __int64 a3)
{
  struct _D3DKMT_CREATEPAGINGQUEUE *v4; // r15
  struct _D3DKMT_CREATEPAGINGQUEUE *v5; // rdi
  struct _KTHREAD **Current; // rax
  struct DXGDEVICE *v7; // r14
  __int64 v8; // r9
  int v9; // r12d
  __int64 PhysicalAdapterIndex; // rdx
  int v11; // r14d
  struct DXGPAGINGQUEUE *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  const volatile void *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGDEVICE *v21; // [rsp+50h] [rbp-138h] BYREF
  int v22; // [rsp+58h] [rbp-130h] BYREF
  __int64 v23; // [rsp+60h] [rbp-128h]
  char v24; // [rsp+68h] [rbp-120h]
  struct _D3DKMT_CREATEPAGINGQUEUE *v25; // [rsp+70h] [rbp-118h]
  struct _D3DKMT_CREATEPAGINGQUEUE *v26; // [rsp+78h] [rbp-110h]
  struct DXGDEVICE *v27; // [rsp+80h] [rbp-108h] BYREF
  struct DXGPAGINGQUEUE *v28; // [rsp+88h] [rbp-100h] BYREF
  _BYTE v29[16]; // [rsp+90h] [rbp-F8h] BYREF
  _OWORD Destination[2]; // [rsp+A0h] [rbp-E8h] BYREF
  _BYTE v31[160]; // [rsp+C0h] [rbp-C8h] BYREF

  v4 = Source;
  v25 = Source;
  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2117;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2117);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2117);
  memset(Destination, 0, sizeof(Destination));
  v26 = 0LL;
  if ( a2 )
  {
    v16 = v4;
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v16 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v16, 0x20uLL);
    v5 = (struct _D3DKMT_CREATEPAGINGQUEUE *)Destination;
    v26 = (struct _D3DKMT_CREATEPAGINGQUEUE *)Destination;
  }
  else
  {
    v5 = v4;
    v26 = v4;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v27 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v21, v5->hDevice, Current, &v27);
  v7 = v27;
  if ( !v27 )
  {
    WdLogSingleEntry2(2LL, v5->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 293;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v5->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v21 && _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
    }
LABEL_30:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v22);
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29, v27);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, (__int64)v7, 0, v8, 0);
  v9 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v31, 0LL);
  if ( v9 >= 0 )
  {
    PhysicalAdapterIndex = v5->PhysicalAdapterIndex;
    if ( (unsigned int)PhysicalAdapterIndex < *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 296LL) )
    {
      v28 = 0LL;
      v11 = DXGDEVICE::CreatePagingQueue(v7, PhysicalAdapterIndex, v5->Priority, &v28);
      if ( v11 < 0 )
      {
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
        if ( !v21 )
        {
LABEL_16:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
          if ( v24 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v22);
            }
          }
          return (unsigned int)v11;
        }
      }
      else
      {
        v12 = v28;
        v5->hSyncObject = *(_DWORD *)(*((_QWORD *)v28 + 5) + 40LL);
        v5->FenceValueCPUVirtualAddress = *(void **)(*((_QWORD *)v12 + 5) + 56LL);
        v5->hPagingQueue = *((_DWORD *)v12 + 6);
        if ( a2 )
        {
          if ( (unsigned __int64)v4 >= MmUserProbeAddress )
          {
            v4 = (struct _D3DKMT_CREATEPAGINGQUEUE *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v4, v5, 0x20uLL);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
        if ( !v21 )
        {
          goto LABEL_16;
        }
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
      }
      goto LABEL_16;
    }
    WdLogSingleEntry1(3LL, PhysicalAdapterIndex);
    WdLogGlobalForLineNumber = 313;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v21);
    goto LABEL_30;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v21);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v22);
  }
  return (unsigned int)v9;
}
