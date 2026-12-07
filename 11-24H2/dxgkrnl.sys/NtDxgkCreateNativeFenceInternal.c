/*
 * XREFs of NtDxgkCreateNativeFenceInternal
 * Callers:
 *     NtDxgkCreateNativeFence
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@H@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppp_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkCreateNativeFenceInternal(ULONG64 a1)
{
  struct DXGPROCESS *Current; // r14
  unsigned int v3; // ebx
  const volatile void *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // r12
  struct ADAPTER_RENDER **v10; // rdi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v12; // rax
  int v13; // r12d
  volatile void *v14; // rcx
  volatile void *v15; // rcx
  __int64 v16; // r8
  _OWORD *v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdi
  __int64 v26; // r8
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v27[2]; // [rsp+70h] [rbp-218h] BYREF
  struct DXGADAPTERSYNCOBJECT *v28; // [rsp+78h] [rbp-210h] BYREF
  _BYTE v29[8]; // [rsp+80h] [rbp-208h] BYREF
  _BYTE v30[16]; // [rsp+88h] [rbp-200h] BYREF
  DXGADAPTER *v31[2]; // [rsp+98h] [rbp-1F0h] BYREF
  int v32; // [rsp+A8h] [rbp-1E0h]
  struct DXGDEVICESYNCOBJECT *v33; // [rsp+B0h] [rbp-1D8h] BYREF
  DXGSYNCOBJECT *v34[2]; // [rsp+B8h] [rbp-1D0h] BYREF
  _BYTE v35[24]; // [rsp+C8h] [rbp-1C0h] BYREF
  _QWORD Destination[28]; // [rsp+E0h] [rbp-1A8h] BYREF
  _BYTE v37[160]; // [rsp+1C0h] [rbp-C8h] BYREF

  Current = DXGPROCESS::GetCurrent();
  v34[1] = Current;
  if ( !Current )
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2447;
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
    return v3;
  }
  memset(Destination, 0, 0xD8uLL);
  v5 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v5, 0xD8uLL);
  if ( HIDWORD(Destination[10]) )
  {
    v3 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2475;
    return v3;
  }
  if ( LODWORD(Destination[23]) || (Destination[11] & 0x7FFFF800) != 0 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2483;
    return 3221225485LL;
  }
  if ( ((LODWORD(Destination[11]) >> 1) & 1) != 0 )
  {
    if ( (Destination[11] & 1) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&gDxgkrnlCounterAccumulated, 1u);
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2491;
      return -1073741811LL;
    }
    goto LABEL_15;
  }
  if ( (Destination[11] & 1) != 0 )
  {
LABEL_15:
    if ( ((LODWORD(Destination[11]) >> 1) & 1) == 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2497;
      return -1073741811LL;
    }
  }
  if ( (Destination[11] & 0x10) != 0 && (Destination[11] & 0x20) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2503;
    return -1073741811LL;
  }
  if ( !RtlIsZeroMemory((char *)&Destination[23] + 4, 0x1CuLL)
    || !RtlIsZeroMemory(&Destination[19], 0x1CuLL)
    || !RtlIsZeroMemory(&Destination[15], 0x20uLL) )
  {
    v3 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2512;
    return v3;
  }
  *(_QWORD *)&v27[0].hSyncObject = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)v29,
    Destination[0],
    (struct _KTHREAD **)Current,
    (struct DXGDEVICE **)v27);
  v6 = *(_QWORD *)&v27[0].hSyncObject;
  if ( !*(_QWORD *)&v27[0].hSyncObject )
  {
    v3 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2522;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Destination[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_33:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v29);
    return v3;
  }
  v34[0] = 0LL;
  v33 = 0LL;
  v28 = 0LL;
  v31[0] = 0LL;
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v30,
    *(struct DXGDEVICE **)&v27[0].hSyncObject,
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v37, v6, 0, v7, 0);
  v8 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v37, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry2(2LL, v6, v8);
    WdLogGlobalForLineNumber = 2540;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire COREDEVICEACCESS for DXGDEVICE:0x%I64x, returning 0x%I64x",
      v6,
      v9,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
    DXGADAPTER_REFERENCE::Assign(v31, 0LL);
    v3 = v9;
    goto LABEL_33;
  }
  if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v6 + 16) + 16LL)) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2546;
LABEL_32:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
    DXGADAPTER_REFERENCE::Assign(v31, 0LL);
    v3 = -1073741811;
    goto LABEL_33;
  }
  if ( !g_NativeFenceDebugTest
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v27[0].hSyncObject + 16LL) + 16LL) + 2512LL) & 0x800) == 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2554;
    goto LABEL_32;
  }
  v10 = *(struct ADAPTER_RENDER ***)&v27[0].hSyncObject;
  DXGADAPTER_REFERENCE::Assign(v31, *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)&v27[0].hSyncObject + 16LL) + 16LL));
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v35, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v35);
  v12 = DXGGLOBAL::GetGlobal();
  v32 = 1;
  v13 = DXGGLOBAL::CreateSyncObject(
          (__int64)v12,
          v10[2],
          (struct DXGDEVICE *)v10,
          0,
          0LL,
          1,
          1,
          0LL,
          v34,
          &v33,
          (unsigned int *)Destination + 1,
          &v28,
          (__int64)&Destination[9],
          (unsigned __int8 *)&Destination[1]);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v35);
  if ( v13 >= 0 )
  {
    v14 = (volatile void *)(a1 + 4);
    if ( a1 + 4 >= MmUserProbeAddress )
    {
      v14 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v14, (char *)Destination + 4, 4uLL);
    v15 = (volatile void *)(a1 + 72);
    if ( a1 + 72 >= MmUserProbeAddress )
    {
      v15 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v15, &Destination[9], 0x70uLL);
    v17 = (_OWORD *)(a1 + 8);
    if ( a1 + 72 > MmUserProbeAddress || a1 + 72 <= (unsigned __int64)v17 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *v17 = *(_OWORD *)&Destination[1];
    *(_OWORD *)(a1 + 24) = *(_OWORD *)&Destination[3];
    *(_OWORD *)(a1 + 40) = *(_OWORD *)&Destination[5];
    *(_OWORD *)(a1 + 56) = *(_OWORD *)&Destination[7];
    if ( bTracingEnabled )
    {
      if ( v28 ? *((_QWORD *)v28 + 4) : 0LL )
      {
        v20 = v28 ? *((_QWORD *)v28 + 4) : 0LL;
        v19 = *(_QWORD *)(v20 + 16);
      }
      else
      {
        v19 = 0LL;
      }
      v21 = v28 ? *((_QWORD *)v28 + 4) : 0LL;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          HIDWORD(Destination[0]),
          &EventOpenSyncObject,
          v16,
          v21,
          HIDWORD(Destination[0]),
          *(_QWORD *)&v27[0].hSyncObject,
          v19);
      }
    }
  }
  v22 = HIDWORD(Destination[0]);
  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
  v23 = ((unsigned int)v22 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v23 < *((_DWORD *)Current + 74) )
  {
    v24 = *((_QWORD *)Current + 35);
    if ( (((unsigned int)v22 >> 25) & 0x60) == (*(_BYTE *)(v24 + 16 * v23 + 8) & 0x60)
      && (*(_DWORD *)(v24 + 16 * v23 + 8) & 0x1F) != 0 )
    {
      v25 = 2 * ((v22 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v24 + 8 * v25 + 8) & 0x2000) == 0 )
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
      *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v25 + 8) &= ~0x2000u;
    }
  }
  *((_QWORD *)Current + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)v37);
  DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
  if ( v13 < 0 )
  {
    v27[0] = *(struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *)((char *)Destination + 4);
    DxgkDestroySynchronizationObjectImpl(v27, 0, v26);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
  DXGADAPTER_REFERENCE::Assign(v31, 0LL);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v29);
  return (unsigned int)v13;
}
