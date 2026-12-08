/*
 * XREFs of ??1HWQUEUERELEASEREFERENCE@@QEAA@XZ
 * Callers:
 *     ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 *     ?DxgkDestroyDoorbellInternal@@YAJPEAU_D3DKMT_DESTROY_DOORBELL@@_N@Z
 *     ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE(HWQUEUERELEASEREFERENCE *this)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rsi
  struct DXGDEVICE *v4; // rbx
  __int64 v5; // r9
  const char *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // r9
  const char *v9; // rdx
  _BYTE v10[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v11[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v12[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp-70h] BYREF
  PERESOURCE *v14[20]; // [rsp+B0h] [rbp-50h] BYREF
  PERESOURCE *v15[20]; // [rsp+150h] [rbp+50h] BYREF

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(v1 + 104));
    if ( v2 >= 0 )
    {
      if ( !v2 )
      {
        v3 = *(_QWORD *)(v1 + 16);
        v4 = *(struct DXGDEVICE **)(v3 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v10, v4);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v12,
          *(struct DXGADAPTER **)(*((_QWORD *)v4 + 2) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v14, (__int64)v4, 2, v5, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v14, v6);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v3, (struct DXGHWQUEUE *)v1, v14);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v14);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v10);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v7 = *(_QWORD *)(v3 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v11,
            (struct DXGDEVICE *)v7);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v13,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v15, v7, 2, v8, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v15, v9);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v7, (struct DXGCONTEXT ***)v3, v15);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v15);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v11);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v7 + 16), (struct DXGDEVICE *)v7);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 141;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 141LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
}
