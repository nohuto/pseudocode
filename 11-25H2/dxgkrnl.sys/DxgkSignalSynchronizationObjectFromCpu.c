/*
 * XREFs of DxgkSignalSynchronizationObjectFromCpu
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$03$0ELGHHIEE@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromCpu(ULONG64 a1)
{
  struct DXGDEVICE *Current; // rdi
  const volatile void *v3; // rdx
  _BYTE *v4; // rcx
  __int64 v5; // r8
  const D3DKMT_HANDLE *ObjectHandleArray; // rdx
  PVOID v7; // rcx
  __int64 v8; // r8
  const UINT64 *FenceValueArray; // rdx
  struct DXGDEVICE *v11; // rbx
  __int64 v12; // r9
  int v13; // ebx
  __int64 v14; // rax
  UINT *v15; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 CurrentProcess; // rax
  __int64 v18; // rax
  struct DXGDEVICE *v19; // [rsp+50h] [rbp-178h] BYREF
  struct DXGDEVICE *v20; // [rsp+58h] [rbp-170h] BYREF
  struct DXGDEVICE *v21; // [rsp+60h] [rbp-168h] BYREF
  char v22; // [rsp+68h] [rbp-160h]
  PVOID v23; // [rsp+70h] [rbp-158h]
  struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU Destination; // [rsp+78h] [rbp-150h] BYREF
  _BYTE v25[16]; // [rsp+98h] [rbp-130h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-120h]
  PVOID v27; // [rsp+B0h] [rbp-118h]
  __int64 v28; // [rsp+B8h] [rbp-110h]
  PVOID v29; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v30[16]; // [rsp+C8h] [rbp-100h] BYREF
  unsigned int v31; // [rsp+D8h] [rbp-F0h]
  PVOID P; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v33[32]; // [rsp+E8h] [rbp-E0h] BYREF
  unsigned int v34; // [rsp+108h] [rbp-C0h]
  _BYTE v35[160]; // [rsp+110h] [rbp-B8h] BYREF

  Current = DXGPROCESS::GetCurrent();
  v20 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 5918;
    v18 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v18,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v29 = 0LL;
  v31 = 0;
  P = 0LL;
  v34 = 0;
  memset(&Destination, 0, sizeof(Destination));
  v3 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x18uLL);
  Destination.Flags.Value = 0;
  if ( Destination.ObjectCount )
  {
    PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&v29, Destination.ObjectCount);
    v4 = v29;
    if ( v29 )
    {
      v5 = v31;
      v26 = v5 * 4;
      v27 = v29;
      ObjectHandleArray = Destination.ObjectHandleArray;
      if ( &Destination.ObjectHandleArray[v5] < Destination.ObjectHandleArray
        || &Destination.ObjectHandleArray[v5] > (const D3DKMT_HANDLE *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v4, ObjectHandleArray, v5 * 4);
      Destination.ObjectHandleArray = (const D3DKMT_HANDLE *)v29;
      NonPagedPoolZeroedArray<unsigned __int64,4,1265072196>::AllocateElements((__int64)&P, Destination.ObjectCount);
      v7 = P;
      if ( P )
      {
        v8 = v34;
        v28 = v8 * 8;
        v23 = P;
        FenceValueArray = Destination.FenceValueArray;
        if ( &Destination.FenceValueArray[v8] < Destination.FenceValueArray
          || &Destination.FenceValueArray[v8] > (const UINT64 *)MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v7, FenceValueArray, v8 * 8);
        Destination.FenceValueArray = (const UINT64 *)P;
        v20 = 0LL;
        DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
          (DXGDEVICEBYHANDLE *)&v19,
          Destination.hDevice,
          (struct _KTHREAD **)Current,
          &v20);
        if ( v20 )
        {
          v11 = v20;
          v21 = v20;
          v22 = 0;
          DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v21);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v35, (__int64)v11, 0, v12, 0);
          v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v35, 0LL);
          if ( v13 < 0 )
          {
LABEL_41:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
            if ( v21 && v22 )
            {
              ExReleaseResourceLite(*((PERESOURCE *)v21 + 17));
              KeLeaveCriticalRegion();
            }
            if ( v19 && _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v19 + 2), v19);
            }
            if ( P != v33 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v34 = 0;
            if ( v29 != v30 )
            {
              if ( v29 )
              {
                ExFreePoolWithTag(v29, 0);
              }
            }
            return (unsigned int)v13;
          }
          v14 = *(_QWORD *)(*((_QWORD *)v20 + 2) + 16LL);
          if ( !v14 )
          {
            WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
            WdLogGlobalForLineNumber = 5996;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Input hDevice (0x%I64x) has no render adapter, returning 0x%I64x",
              Destination.hDevice,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
LABEL_71:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v21);
            ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v19);
LABEL_54:
            if ( P != v33 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v34 = 0;
            P = 0LL;
            if ( v29 != v30 && v29 )
            {
              ExFreePoolWithTag(v29, 0);
            }
            return 3221225485LL;
          }
          if ( *(_DWORD *)(v14 + 2328) < 0x5020u )
          {
            goto LABEL_39;
          }
          v15 = (UINT *)(a1 + 24);
          if ( a1 + 24 >= MmUserProbeAddress )
          {
            v15 = (UINT *)MmUserProbeAddress;
          }
          Destination.Flags.Value = *v15;
          if ( (Destination.Flags.Value & 0x7FFFFFF8) == 0 )
          {
            if ( (Destination.Flags.Value & 0x80000000) == 0 )
            {
LABEL_39:
              Global = DXGGLOBAL::GetGlobal();
              DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v25, Global, 0);
              DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v25);
              v13 = SignalSynchronizationObjectFromCpu(&Destination, Current, v20);
              if ( v25[8] )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v25);
              }
              goto LABEL_41;
            }
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 6027;
            goto LABEL_71;
          }
          WdLogSingleEntry1(3LL, (Destination.Flags.Value >> 3) & 0xFFFFFFF);
          WdLogGlobalForLineNumber = 6021;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
          if ( v21 && v22 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v21 + 17));
            KeLeaveCriticalRegion();
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
          WdLogGlobalForLineNumber = 5974;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
            Destination.hDevice,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v19 && _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v19 + 2), v19);
        }
        goto LABEL_54;
      }
      P = 0LL;
      v34 = 0;
      if ( v29 != v30 && v29 )
      {
        ExFreePoolWithTag(v29, 0);
      }
      v29 = 0LL;
      v31 = 0;
      return 3221225495LL;
    }
    else
    {
      if ( P != v33 && P )
      {
        ExFreePoolWithTag(P, 0);
        v4 = v29;
      }
      P = 0LL;
      v34 = 0;
      if ( v4 != v30 && v4 )
      {
        ExFreePoolWithTag(v4, 0);
      }
      v29 = 0LL;
      v31 = 0;
      return 3221225495LL;
    }
  }
  else
  {
    if ( P != v33 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v34 = 0;
    if ( v29 != v30 && v29 )
    {
      ExFreePoolWithTag(v29, 0);
    }
    v29 = 0LL;
    v31 = 0;
    return 3221225485LL;
  }
}
