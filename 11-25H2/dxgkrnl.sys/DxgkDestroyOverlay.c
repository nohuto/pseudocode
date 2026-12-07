/*
 * XREFs of DxgkDestroyOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DestroyOverlay@DXGDEVICE@@QEAAXPEAVDXGOVERLAY@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyOverlay(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct DXGPROCESS *Current; // rdi
  DXGDEVICE *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rbx
  struct ADAPTER_RENDER **v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // edx
  __int64 Destination; // [rsp+50h] [rbp-C8h] BYREF
  int v22; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-B8h]
  char v24; // [rsp+68h] [rbp-B0h]
  _BYTE v25[8]; // [rsp+70h] [rbp-A8h] BYREF
  DXGDEVICE *v26; // [rsp+78h] [rbp-A0h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v29[32]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v30[64]; // [rsp+C0h] [rbp-58h] BYREF

  v3 = (const volatile void *)a1;
  v22 = -1;
  v23 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2025);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2025);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 909;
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
LABEL_30:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v22);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  v26 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v25, Destination, (struct _KTHREAD **)Current, &v26);
  v5 = v26;
  if ( !v26 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 934;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_29:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
    goto LABEL_30;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27, v26);
  COREACCESS::COREACCESS((COREACCESS *)v30, *(struct DXGADAPTER *const *)(*((_QWORD *)v5 + 2) + 16LL));
  COREACCESS::AcquireShared((COREACCESS *)v30, 0LL);
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v5 + 2) + 16LL) + 200LL) != 4 )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v29,
      (struct _KTHREAD **)Current);
    v9 = HIDWORD(Destination);
    v10 = (HIDWORD(Destination) >> 6) & 0xFFFFFF;
    if ( v10 < *((_DWORD *)Current + 74) )
    {
      v11 = *((_QWORD *)Current + 35);
      if ( ((HIDWORD(Destination) >> 25) & 0x60) == (*(_BYTE *)(v11 + 16LL * v10 + 8) & 0x60)
        && (*(_DWORD *)(v11 + 16LL * v10 + 8) & 0x2000) == 0 )
      {
        v12 = *(_DWORD *)(v11 + 16LL * v10 + 8) & 0x1F;
        if ( v12 )
        {
          if ( v12 == 6 )
          {
            v13 = *(_QWORD *)(v11 + 16LL * v10);
LABEL_23:
            if ( v13 )
            {
              v14 = (struct ADAPTER_RENDER **)v26;
              if ( v26 == *(DXGDEVICE **)(v13 + 16) )
              {
                if ( !DXGDEVICE::IsSupportOverlay(v26) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 984;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pDevice->IsSupportOverlay()",
                    984LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v17 = HIDWORD(Destination);
                }
                v18 = (v17 >> 6) & 0xFFFFFF;
                if ( (unsigned int)v18 < *((_DWORD *)Current + 74) )
                {
                  v19 = *((_QWORD *)Current + 35);
                  v20 = *(_DWORD *)(v19 + 16 * v18 + 8);
                  if ( ((v17 >> 25) & 0x60) == (*(_BYTE *)(v19 + 16 * v18 + 8) & 0x60)
                    && (v20 & 0x2000) == 0
                    && (v20 & 0x1F) != 0 )
                  {
                    *(_DWORD *)(v19 + 16LL * ((v17 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                  }
                }
                DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v29);
                DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v28, v14[2]);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
                DXGDEVICE::DestroyOverlay((DXGDEVICE *)v14, (struct DXGOVERLAY ***)v13);
                DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v28);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
                goto LABEL_12;
              }
              WdLogSingleEntry3(3LL, v9, (unsigned int)Destination, -1073741811LL);
              WdLogGlobalForLineNumber = 979;
            }
            else
            {
              WdLogSingleEntry2(3LL, v9, -1073741811LL);
              WdLogGlobalForLineNumber = 969;
            }
            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v29);
            COREACCESS::~COREACCESS((COREACCESS *)v30);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27);
            goto LABEL_29;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v9 = HIDWORD(Destination);
        }
      }
    }
    v13 = 0LL;
    goto LABEL_23;
  }
LABEL_12:
  COREACCESS::~COREACCESS((COREACCESS *)v30);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v22);
  }
  return 0LL;
}
