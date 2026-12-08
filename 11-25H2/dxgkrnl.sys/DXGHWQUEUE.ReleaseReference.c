/*
 * XREFs of ?ReleaseReference@DXGHWQUEUE@@QEAAXXZ
 * Callers:
 *     DxgkDestroyHwQueueInternal
 *     DxgkSubmitCommandToHwQueueInternal
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGHWQUEUE::ReleaseReference(DXGHWQUEUE *this)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  struct DXGDEVICE *v4; // rdi
  __int64 v5; // rax
  struct DXGADAPTER *v6; // rdx
  const char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r9
  const char *v12; // rdx
  _BYTE v13[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  char v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[32]; // [rsp+90h] [rbp-70h] BYREF
  PERESOURCE *v19; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v20[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v21[64]; // [rsp+F8h] [rbp-8h] BYREF
  struct DXGDEVICE *v22; // [rsp+138h] [rbp+38h]
  char v23; // [rsp+140h] [rbp+40h]
  PERESOURCE *v24[20]; // [rsp+150h] [rbp+50h] BYREF

  v2 = _InterlockedDecrement64((volatile signed __int64 *)this + 13);
  if ( v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 141;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 141LL, 0LL, 0LL, 0LL, 0LL);
  }
  else if ( !v2 )
  {
    v3 = *((_QWORD *)this + 2);
    v4 = *(struct DXGDEVICE **)(v3 + 16);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v16, v4);
    v5 = *((_QWORD *)v4 + 2);
    v15 = 0;
    v14 = *(_QWORD *)(v5 + 16);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    COREACCESS::COREACCESS((COREACCESS *)v20, *(struct DXGADAPTER *const *)(*((_QWORD *)v4 + 2) + 16LL));
    v6 = (struct DXGADAPTER *)*((_QWORD *)v4 + 237);
    if ( !v6 )
    {
      v6 = *(struct DXGADAPTER **)(*((_QWORD *)v4 + 2) + 16LL);
    }
    COREACCESS::COREACCESS((COREACCESS *)v21, v6);
    v8 = *((_QWORD *)v4 + 2);
    v9 = *((_QWORD *)v4 + 237);
    v22 = v4;
    if ( v9 == *(_QWORD *)(v8 + 16) || (v23 = 1, !v9) )
    {
      v23 = 0;
    }
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v19, v7);
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 200LL) != 4 )
    {
      DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v3, this, &v19);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v21);
    COREACCESS::~COREACCESS((COREACCESS *)v20);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v16);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v10 = *(_QWORD *)(v3 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v17,
        (struct DXGDEVICE *)v10);
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v18,
        *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 16LL) + 16LL),
        1);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, v10, 2, v11, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v24, v12);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v10, (struct DXGCONTEXT ***)v3, v24);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v10 + 16), (struct DXGDEVICE *)v10);
      }
    }
  }
}
