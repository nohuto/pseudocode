/*
 * XREFs of ?DxgkCddIssueSyncObjectOpForDevice@@YAJII_KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCddIssueSyncObjectOpForDevice(unsigned int a1, unsigned int a2, unsigned __int64 a3, int a4)
{
  __int64 v5; // rbx
  struct _KTHREAD **Current; // rax
  struct DXGPROCESS *v9; // r14
  struct DXGDEVICE *v10; // rdi
  char *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // esi
  unsigned int v16; // edi
  struct DXGDEVICE *v17; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 CurrentProcess; // rax
  __int64 v22; // rax
  struct DXGDEVICE *v23; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGDEVICE *v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
  _BYTE v27[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  _BYTE v33[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  char v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  struct DXGDEVICE *v38; // [rsp+F8h] [rbp-8h]
  char v39; // [rsp+100h] [rbp+0h]

  v5 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v9 = (struct DXGPROCESS *)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v16 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3786;
    v22 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v22,
      0LL,
      0LL,
      0LL);
    return v16;
  }
  v24 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v23, v5, Current, &v24);
  v10 = v24;
  if ( !v24 )
  {
    v19 = PsGetCurrentProcess();
    v16 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v19, v5);
    WdLogGlobalForLineNumber = 3798;
    v20 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid device handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v20,
      v5,
      0LL,
      0LL);
    v17 = v23;
    if ( v23 )
    {
LABEL_13:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
      }
    }
    return v16;
  }
  v25 = v24;
  v26 = 0;
  if ( (unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v25) )
  {
    v11 = (char *)v10 + 16;
    v12 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL);
    v30 = v12;
    v31 = 0;
    v32 = 0LL;
    if ( v12 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v12 + 24));
      v10 = v24;
      v29 = -1LL;
    }
    v13 = *(_QWORD *)(*(_QWORD *)v11 + 16LL);
    v35 = v13;
    v36 = 0;
    v37 = 0LL;
    if ( v13 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 24));
      v10 = v24;
      v34 = -1LL;
    }
    v38 = v10;
    v39 = 0;
    v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v27, 0LL);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v16 = DXGDEVICE::IssueSyncObjectOpForAllContexts(v10, v9, a2, a3, a4);
      COREACCESS::~COREACCESS((COREACCESS *)v33);
      COREACCESS::~COREACCESS((COREACCESS *)v28);
      if ( v25 && v26 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
        KeLeaveCriticalRegion();
      }
      v17 = v23;
      if ( !v23 )
      {
        return v16;
      }
      goto LABEL_13;
    }
    WdLogSingleEntry2(4LL, v14, (__int64)v9);
    WdLogGlobalForLineNumber = 3820;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v25);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v23);
    return v15;
  }
  else
  {
    WdLogSingleEntry1(4LL, (__int64)v10);
    WdLogGlobalForLineNumber = 3811;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v25);
    if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
    return 2147483665LL;
  }
}
