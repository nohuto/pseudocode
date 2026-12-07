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
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGDEVICE *Current; // rdi
  const volatile void *v5; // rdx
  _BYTE *v6; // rcx
  __int64 v7; // r8
  const D3DKMT_HANDLE *ObjectHandleArray; // rdx
  PVOID v9; // rcx
  __int64 v10; // r8
  const UINT64 *FenceValueArray; // rdx
  struct DXGDEVICE *v13; // rbx
  __int64 v14; // r9
  int v15; // ebx
  __int64 v16; // rax
  UINT *v17; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 CurrentProcess; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  struct DXGDEVICE *v23; // [rsp+50h] [rbp-178h] BYREF
  struct DXGDEVICE *v24; // [rsp+58h] [rbp-170h] BYREF
  struct DXGDEVICE *v25; // [rsp+60h] [rbp-168h] BYREF
  char v26; // [rsp+68h] [rbp-160h]
  PVOID v27; // [rsp+70h] [rbp-158h]
  struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU Destination; // [rsp+78h] [rbp-150h] BYREF
  _BYTE v29[16]; // [rsp+98h] [rbp-130h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-120h]
  PVOID v31; // [rsp+B0h] [rbp-118h]
  __int64 v32; // [rsp+B8h] [rbp-110h]
  PVOID v33; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v34[16]; // [rsp+C8h] [rbp-100h] BYREF
  unsigned int v35; // [rsp+D8h] [rbp-F0h]
  PVOID P; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v37[32]; // [rsp+E8h] [rbp-E0h] BYREF
  unsigned int v38; // [rsp+108h] [rbp-C0h]
  _BYTE v39[160]; // [rsp+110h] [rbp-B8h] BYREF

  Current = DXGPROCESS::GetCurrent();
  v24 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v3, v2);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 5926;
    v22 = PsGetCurrentProcess(v21, v20);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v22,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v33 = 0LL;
  v35 = 0;
  P = 0LL;
  v38 = 0;
  memset(&Destination, 0, sizeof(Destination));
  v5 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 0x18uLL);
  Destination.Flags.Value = 0;
  if ( Destination.ObjectCount )
  {
    PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&v33, Destination.ObjectCount);
    v6 = v33;
    if ( v33 )
    {
      v7 = v35;
      v30 = v7 * 4;
      v31 = v33;
      ObjectHandleArray = Destination.ObjectHandleArray;
      if ( &Destination.ObjectHandleArray[v7] < Destination.ObjectHandleArray
        || &Destination.ObjectHandleArray[v7] > (const D3DKMT_HANDLE *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v6, ObjectHandleArray, v7 * 4);
      Destination.ObjectHandleArray = (const D3DKMT_HANDLE *)v33;
      NonPagedPoolZeroedArray<unsigned __int64,4,1265072196>::AllocateElements((__int64)&P, Destination.ObjectCount);
      v9 = P;
      if ( P )
      {
        v10 = v38;
        v32 = v10 * 8;
        v27 = P;
        FenceValueArray = Destination.FenceValueArray;
        if ( &Destination.FenceValueArray[v10] < Destination.FenceValueArray
          || &Destination.FenceValueArray[v10] > (const UINT64 *)MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v9, FenceValueArray, v10 * 8);
        Destination.FenceValueArray = (const UINT64 *)P;
        v24 = 0LL;
        DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
          (DXGDEVICEBYHANDLE *)&v23,
          Destination.hDevice,
          (struct _KTHREAD **)Current,
          &v24);
        if ( v24 )
        {
          v13 = v24;
          v25 = v24;
          v26 = 0;
          DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v25);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v39, (__int64)v13, 0, v14, 0);
          v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v39, 0LL);
          if ( v15 < 0 )
          {
LABEL_41:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
            if ( v25 && v26 )
            {
              ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
              KeLeaveCriticalRegion();
            }
            if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
            }
            if ( P != v37 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v38 = 0;
            if ( v33 != v34 )
            {
              if ( v33 )
              {
                ExFreePoolWithTag(v33, 0);
              }
            }
            return (unsigned int)v15;
          }
          v16 = *(_QWORD *)(*((_QWORD *)v24 + 2) + 16LL);
          if ( !v16 )
          {
            WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
            WdLogGlobalForLineNumber = 6004;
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
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v25);
            ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v23);
LABEL_54:
            if ( P != v37 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v38 = 0;
            P = 0LL;
            if ( v33 != v34 && v33 )
            {
              ExFreePoolWithTag(v33, 0);
            }
            return 3221225485LL;
          }
          if ( *(_DWORD *)(v16 + 2328) < 0x5020u )
          {
            goto LABEL_39;
          }
          v17 = (UINT *)(a1 + 24);
          if ( a1 + 24 >= MmUserProbeAddress )
          {
            v17 = (UINT *)MmUserProbeAddress;
          }
          Destination.Flags.Value = *v17;
          if ( (Destination.Flags.Value & 0x7FFFFFF8) == 0 )
          {
            if ( (Destination.Flags.Value & 0x80000000) == 0 )
            {
LABEL_39:
              Global = DXGGLOBAL::GetGlobal();
              DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v29, Global, 0);
              DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v29);
              v15 = SignalSynchronizationObjectFromCpu(&Destination, Current, v24);
              if ( v29[8] )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v29);
              }
              goto LABEL_41;
            }
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 6035;
            goto LABEL_71;
          }
          WdLogSingleEntry1(3LL, (Destination.Flags.Value >> 3) & 0xFFFFFFF);
          WdLogGlobalForLineNumber = 6029;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
          if ( v25 && v26 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
            KeLeaveCriticalRegion();
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
          WdLogGlobalForLineNumber = 5982;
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
        if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
        }
        goto LABEL_54;
      }
      P = 0LL;
      v38 = 0;
      if ( v33 != v34 && v33 )
      {
        ExFreePoolWithTag(v33, 0);
      }
      v33 = 0LL;
      v35 = 0;
      return 3221225495LL;
    }
    else
    {
      if ( P != v37 && P )
      {
        ExFreePoolWithTag(P, 0);
        v6 = v33;
      }
      P = 0LL;
      v38 = 0;
      if ( v6 != v34 && v6 )
      {
        ExFreePoolWithTag(v6, 0);
      }
      v33 = 0LL;
      v35 = 0;
      return 3221225495LL;
    }
  }
  else
  {
    if ( P != v37 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v38 = 0;
    if ( v33 != v34 && v33 )
    {
      ExFreePoolWithTag(v33, 0);
    }
    v33 = 0LL;
    v35 = 0;
    return 3221225485LL;
  }
}
