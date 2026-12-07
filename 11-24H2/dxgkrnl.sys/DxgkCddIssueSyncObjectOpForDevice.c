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
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGDEVICE *v14; // rdi
  char *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // esi
  unsigned int v20; // edi
  struct DXGDEVICE *v21; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 CurrentProcess; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  struct DXGDEVICE *v31; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v32; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGDEVICE *v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h]
  _BYTE v35[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  char v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  _BYTE v41[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  char v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  struct DXGDEVICE *v46; // [rsp+F8h] [rbp-8h]
  char v47; // [rsp+100h] [rbp+0h]

  v5 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v11 = (struct DXGPROCESS *)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3790;
    v30 = PsGetCurrentProcess(v29, v28);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v30,
      0LL,
      0LL,
      0LL);
    return v20;
  }
  v32 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v31, v5, Current, &v32);
  v14 = v32;
  if ( !v32 )
  {
    v23 = PsGetCurrentProcess(v13, v12);
    v20 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v23, v5);
    WdLogGlobalForLineNumber = 3802;
    v26 = PsGetCurrentProcess(v25, v24);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid device handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v26,
      v5,
      0LL,
      0LL);
    v21 = v31;
    if ( v31 )
    {
LABEL_13:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
      }
    }
    return v20;
  }
  v33 = v32;
  v34 = 0;
  if ( (unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v33) )
  {
    v15 = (char *)v14 + 16;
    v16 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
    v38 = v16;
    v39 = 0;
    v40 = 0LL;
    if ( v16 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24));
      v14 = v32;
      v37 = -1LL;
    }
    v17 = *(_QWORD *)(*(_QWORD *)v15 + 16LL);
    v43 = v17;
    v44 = 0;
    v45 = 0LL;
    if ( v17 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v17 + 24));
      v14 = v32;
      v42 = -1LL;
    }
    v46 = v14;
    v47 = 0;
    v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v35, 0LL);
    v19 = v18;
    if ( v18 >= 0 )
    {
      v20 = DXGDEVICE::IssueSyncObjectOpForAllContexts(v14, v11, a2, a3, a4);
      COREACCESS::~COREACCESS((COREACCESS *)v41);
      COREACCESS::~COREACCESS((COREACCESS *)v36);
      if ( v33 && v34 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v33 + 17));
        KeLeaveCriticalRegion();
      }
      v21 = v31;
      if ( !v31 )
      {
        return v20;
      }
      goto LABEL_13;
    }
    WdLogSingleEntry2(4LL, v18, (__int64)v11);
    WdLogGlobalForLineNumber = 3824;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v33);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v31);
    return v19;
  }
  else
  {
    WdLogSingleEntry1(4LL, (__int64)v14);
    WdLogGlobalForLineNumber = 3815;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v33);
    if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
    }
    return 2147483665LL;
  }
}
