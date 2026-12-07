/*
 * XREFs of ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 * Callers:
 *     NtDxgkMapProcessDebugBlob
 *     NtDxgkUnmapProcessDebugBlob
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkMapUnmapProcessDebugBlob(unsigned int a1, void **a2, unsigned __int64 *a3, char a4)
{
  __int64 v4; // rbx
  struct DXGPROCESS *Current; // rdi
  unsigned int v6; // r12d
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // r13
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rsi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v16; // r15
  void *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  int v22; // eax
  LARGE_INTEGER *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v29; // rax
  PVOID *v30; // rbx
  int v31; // eax
  unsigned __int64 *v32; // rdi
  HANDLE v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  PVOID v36; // rdi
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v40; // rax
  const wchar_t *v41; // r9
  __int64 v42; // rax
  void **v43; // rbx
  void *v44; // rax
  void *v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 CurrentProcess; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v56[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 *v57; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h] BYREF
  void **v59; // [rsp+88h] [rbp-78h]
  _BYTE v60[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v61[160]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = a1;
  LODWORD(v58) = a1;
  v57 = a3;
  v59 = a2;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    LODWORD(v12) = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 6400;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process is not a GUI process, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v12;
  }
  v6 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
  while ( 2 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v60, (struct _KTHREAD **)Current);
    if ( v6 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_66;
    }
    v7 = *((_QWORD *)Current + 35);
    if ( (((unsigned int)v4 >> 25) & 0x60) != (*(_BYTE *)(v7 + 16LL * v6 + 8) & 0x60) )
    {
      goto LABEL_66;
    }
    if ( (*(_DWORD *)(v7 + 16LL * v6 + 8) & 0x2000) != 0 )
    {
      goto LABEL_66;
    }
    v8 = *(_DWORD *)(v7 + 16LL * v6 + 8) & 0x1F;
    if ( !v8 )
    {
      goto LABEL_66;
    }
    if ( v8 != 3 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_66;
    }
    v9 = *(_QWORD *)(v7 + 16LL * v6);
    if ( !v9 )
    {
LABEL_66:
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 6410;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified for GetProcessDebugBlob",
        v4,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v12) = -1073741811;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
      return (unsigned int)v12;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v9 + 64));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
    if ( *(struct DXGPROCESS **)(v9 + 40) != Current )
    {
      WdLogSingleEntry2(2LL, v4, (__int64)Current);
      WdLogGlobalForLineNumber = 6420;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device handle 0x%I64x does not belong to the current process 0x%I64x",
        v4,
        (__int64)Current,
        0LL,
        0LL,
        0LL);
      LODWORD(v12) = -1073741811;
LABEL_63:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v9 + 16), (struct DXGDEVICE *)v9);
      }
      return (unsigned int)v12;
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v61, v9, 0, v10, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v61, 0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry3(2LL, v11, v9, (__int64)Current);
      WdLogGlobalForLineNumber = 6429;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NTSTATUS: 0x%I64x AcquireShared() failed for pDevice: 0x%I64x and pProcess: 0x%I64x",
        v12,
        v9,
        (__int64)Current,
        0LL,
        0LL);
      goto LABEL_61;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v56,
      (struct DXGPUSHLOCKFAST *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL) + 3176LL) + 72LL));
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                          Current,
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL) + 240LL));
    v16 = RenderAdapterInfo;
    if ( !RenderAdapterInfo )
    {
      WdLogSingleEntry0(2LL);
      v41 = L"No process adapter info created";
      v42 = 6437LL;
      goto LABEL_58;
    }
    v17 = (void *)*((_QWORD *)RenderAdapterInfo + 19);
    if ( !v17 )
    {
      if ( !*((_QWORD *)RenderAdapterInfo + 20) )
      {
        WdLogSingleEntry0(2LL);
        v20 = 6496LL;
        v21 = L"No process debug blob available";
LABEL_27:
        WdLogGlobalForLineNumber = v20;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, 0LL, 0LL, 0LL, 0LL);
        LODWORD(v12) = -1073741811;
LABEL_59:
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v56);
LABEL_61:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
        goto LABEL_63;
      }
      if ( !a4 )
      {
        v43 = v59;
        if ( !*v59 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6558;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pBuffer", 6558LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( !*((_QWORD *)v16 + 24) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6559;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pProcessAdapterInfo->ProcessDebugBlob.hSecuredVA != nullptr",
            6559LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v44 = (void *)*((_QWORD *)v16 + 22);
        if ( v44 )
        {
          if ( v44 == *v43 )
          {
            if ( !*((_DWORD *)v16 + 46) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6575;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pProcessAdapterInfo->ProcessDebugBlob.MappedUsermodeAddressRefCount > 0",
                6575LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( (*((_DWORD *)v16 + 46))-- == 1 )
            {
              MmUnsecureVirtualMemory(*((HANDLE *)v16 + 24));
              *((_QWORD *)v16 + 24) = 0LL;
              v46 = *v43;
              CurrentProcess = PsGetCurrentProcess(v48, v47);
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v51, v50);
              LODWORD(v12) = (*((__int64 (__fastcall **)(__int64, void *))VirtualMemoryInterface + 4))(
                               CurrentProcess,
                               v46);
              if ( (int)v12 < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 6585;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NT_SUCCESS(Status)",
                  6585LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *((_QWORD *)v16 + 22) = 0LL;
            }
            goto LABEL_59;
          }
          WdLogSingleEntry0(2LL);
          v20 = 6570LL;
          v21 = L"Input buffer does not match the currently mapped debug blob buffer";
        }
        else
        {
          WdLogSingleEntry0(2LL);
          v20 = 6563LL;
          v21 = L"Process debug blob is not mapped to the process";
        }
        goto LABEL_27;
      }
      v22 = *((_DWORD *)RenderAdapterInfo + 46);
      if ( *((_QWORD *)v16 + 22) )
      {
        if ( !v22 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6508;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pProcessAdapterInfo->ProcessDebugBlob.MappedUsermodeAddressRefCount > 0",
            6508LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *v59 = (void *)*((_QWORD *)v16 + 22);
        *v57 = *((_QWORD *)v16 + 21);
        goto LABEL_42;
      }
      if ( v22 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6518;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pProcessAdapterInfo->ProcessDebugBlob.MappedUsermodeAddressRefCount == 0",
          6518LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v23 = (LARGE_INTEGER *)*((_QWORD *)v16 + 21);
      v58 = 0LL;
      *v57 = (unsigned __int64)v23;
      v24 = PsGetCurrentProcess(v15, v14);
      v25 = *((_QWORD *)v16 + 20);
      v26 = v24;
      v29 = DxgkGetVirtualMemoryInterface(v28, v27);
      Timeout = v23;
      v30 = v59;
      v31 = (*((__int64 (__fastcall **)(__int64, __int64, void **, _QWORD, PLARGE_INTEGER, __int64 *, unsigned __int64 *, int, _DWORD, int))v29
             + 3))(
              v25,
              v26,
              v59,
              0LL,
              Timeout,
              &v58,
              v57,
              2,
              0,
              2);
      v12 = v31;
      if ( v31 < 0 )
      {
        WdLogSingleEntry1(2LL, v31);
        WdLogGlobalForLineNumber = 6535;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkpMapViewOfSection() failed with NTSTATUS: 0x%I64x",
          v12,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_59;
      }
      v32 = v57;
      v33 = MmSecureVirtualMemory(*v30, *v57, 2u);
      *((_QWORD *)v16 + 24) = v33;
      if ( v33 )
      {
        *v32 = *((_QWORD *)v16 + 21);
        *((_QWORD *)v16 + 22) = *v30;
LABEL_42:
        ++*((_DWORD *)v16 + 46);
        goto LABEL_59;
      }
      v36 = *v30;
      v37 = PsGetCurrentProcess(v35, v34);
      v40 = DxgkGetVirtualMemoryInterface(v39, v38);
      if ( (*((int (__fastcall **)(__int64, PVOID))v40 + 4))(v37, v36) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6543;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 6543LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry0(2LL);
      v41 = L"MmSecureVirtualMemory() failed to secure the mapped debug blob buffer";
      v42 = 6545LL;
LABEL_58:
      WdLogGlobalForLineNumber = v42;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v41, v42, 0LL, 0LL, 0LL, 0LL);
      LODWORD(v12) = -1073741823;
      goto LABEL_59;
    }
    ObfReferenceObject(*((PVOID *)RenderAdapterInfo + 19));
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v56);
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v61);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v9 + 16), (struct DXGDEVICE *)v9);
    }
    do
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 89);
      }
      v12 = KeWaitForSingleObject(*((PVOID *)v16 + 19), UserRequest, 0, 1u, 0LL);
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6471;
        LODWORD(v12) = -1073741130;
        goto LABEL_24;
      }
    }
    while ( (_DWORD)v12 == 257 );
    if ( (int)v12 >= 0 )
    {
      ObfDereferenceObject(v17);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v56);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
      v4 = (unsigned int)v58;
      continue;
    }
    break;
  }
  WdLogSingleEntry1(2LL, v12);
  WdLogGlobalForLineNumber = 6479;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"KeWaitForSingleObject() failed with NTSTATUS: 0x%I64x",
    v12,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_24:
  ObfDereferenceObject(v17);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v56);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
  return (unsigned int)v12;
}
