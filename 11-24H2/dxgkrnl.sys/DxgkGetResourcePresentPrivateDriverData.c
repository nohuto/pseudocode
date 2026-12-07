/*
 * XREFs of DxgkGetResourcePresentPrivateDriverData
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPresentPrivateDriverDataFromResource@@YAJPEAUDXGSHAREDRESOURCE_NONPAGED@@PEAPEAVCRefCountedBuffer@@PEAU_D3DDDI_GETRESOURCEPRESENTPRIVATEDRIVERDATA@@@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetResourcePresentPrivateDriverData(ULONG64 a1)
{
  char *v2; // rbx
  const volatile void *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v7; // r14
  DXGRESOURCEREFERENCE *ResourceSafe; // rax
  _EX_RUNDOWN_REF *v9; // r15
  __int64 v10; // r9
  int v11; // eax
  unsigned int PresentPrivateDriverDataFromResource; // r14d
  KSPIN_LOCK *v13; // rcx
  volatile void *v14; // r9
  size_t PrivateDriverDataSize; // r8
  PVOID pPrivateDriverData; // rcx
  char *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rbx
  int v22; // [rsp+50h] [rbp-128h] BYREF
  __int64 v23; // [rsp+58h] [rbp-120h]
  char v24; // [rsp+60h] [rbp-118h]
  struct DXGDEVICE *v25; // [rsp+68h] [rbp-110h] BYREF
  _EX_RUNDOWN_REF *v26; // [rsp+70h] [rbp-108h] BYREF
  struct _D3DDDI_GETRESOURCEPRESENTPRIVATEDRIVERDATA Destination; // [rsp+78h] [rbp-100h] BYREF
  struct DXGDEVICE *v28; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int v29; // [rsp+90h] [rbp-E8h]
  PVOID Entry; // [rsp+98h] [rbp-E0h] BYREF
  _EX_RUNDOWN_REF *v31[2]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v32[160]; // [rsp+B0h] [rbp-C8h] BYREF

  v2 = 0LL;
  Entry = 0LL;
  Destination = 0LL;
  v3 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x10uLL);
  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2123;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2123);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2123);
  Current = DXGPROCESS::GetCurrent();
  v7 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    PresentPrivateDriverDataFromResource = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 14212;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid DXG proces, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_28;
  }
  ResourceSafe = DXGPROCESS::GetResourceSafe((__int64)Current, (DXGRESOURCEREFERENCE *)v31, Destination.hResource);
  v26 = *(_EX_RUNDOWN_REF **)ResourceSafe;
  v9 = v26;
  *(_QWORD *)ResourceSafe = 0LL;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(v31);
  if ( v9 )
  {
    v29 = *(_DWORD *)(v9[1].Count + 468);
    v28 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v25, v29, v7, &v28);
    if ( v28 )
    {
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v32, (__int64)v28, 0, v10, 0);
      v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v32, 0LL);
      PresentPrivateDriverDataFromResource = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry2(4LL, v11, (__int64)v28);
        WdLogGlobalForLineNumber = 14247;
      }
      else
      {
        if ( (HIDWORD(v9->Ptr) & 1) != 0 )
        {
          v13 = *(KSPIN_LOCK **)(v9[7].Count + 176);
          if ( v13 )
          {
            PresentPrivateDriverDataFromResource = GetPresentPrivateDriverDataFromResource(
                                                     v13,
                                                     (KSPIN_LOCK *)&Entry,
                                                     &Destination);
            v2 = (char *)Entry;
          }
          else
          {
            WdLogSingleEntry1(3LL, 0LL);
            WdLogGlobalForLineNumber = 14262;
            Destination.PrivateDriverDataSize = 0;
          }
          v14 = (volatile void *)(a1 + 4);
          if ( a1 + 4 >= MmUserProbeAddress )
          {
            v14 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v14, &Destination.PrivateDriverDataSize, 4uLL);
          if ( Destination.PrivateDriverDataSize && v2 )
          {
            PrivateDriverDataSize = Destination.PrivateDriverDataSize;
            pPrivateDriverData = Destination.pPrivateDriverData;
            v17 = (char *)Destination.pPrivateDriverData + Destination.PrivateDriverDataSize;
            if ( v17 <= Destination.pPrivateDriverData || (unsigned __int64)v17 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(pPrivateDriverData, v2 + 16, PrivateDriverDataSize);
          }
          if ( v2 )
          {
            CRefCountedBuffer::RefCountedBufferRelease(v2);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
          if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
          }
          goto LABEL_27;
        }
        PresentPrivateDriverDataFromResource = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 14254;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Shared resource is expected, returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
    }
    else
    {
      v21 = v29;
      PresentPrivateDriverDataFromResource = -1073741811;
      WdLogSingleEntry2(2LL, v29, -1073741811LL);
      WdLogGlobalForLineNumber = 14239;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        v21,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v25);
  }
  else
  {
    PresentPrivateDriverDataFromResource = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hResource, -1073741811LL);
    WdLogGlobalForLineNumber = 14227;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid resource hande (0x%I64x) specified, returning 0x%I64x",
      Destination.hResource,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_27:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v26);
LABEL_28:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v22);
  }
  return PresentPrivateDriverDataFromResource;
}
