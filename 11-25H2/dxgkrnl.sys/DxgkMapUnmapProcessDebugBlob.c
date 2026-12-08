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
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v14; // r15
  void *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  const wchar_t *v19; // r9
  int v20; // eax
  LARGE_INTEGER *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v27; // rax
  PVOID *v28; // rbx
  int v29; // eax
  unsigned __int64 *v30; // rdi
  HANDLE v31; // rax
  PVOID v32; // rdi
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v36; // rax
  const wchar_t *v37; // r9
  __int64 v38; // rax
  void **v39; // rbx
  void *v40; // rax
  void *v42; // rdi
  __int64 CurrentProcess; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v50[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 *v51; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  void **v53; // [rsp+88h] [rbp-78h]
  _BYTE v54[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v55[160]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = a1;
  LODWORD(v52) = a1;
  v51 = a3;
  v53 = a2;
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
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v54, (struct _KTHREAD **)Current);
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
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v54);
      return (unsigned int)v12;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v9 + 64));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v54);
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
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, v9, 0, v10, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v55, 0LL);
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
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v50,
      (struct DXGPUSHLOCKFAST *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL) + 3176LL) + 72LL));
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                          Current,
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL) + 240LL));
    v14 = RenderAdapterInfo;
    if ( !RenderAdapterInfo )
    {
      WdLogSingleEntry0(2LL);
      v37 = L"No process adapter info created";
      v38 = 6437LL;
      goto LABEL_58;
    }
    v15 = (void *)*((_QWORD *)RenderAdapterInfo + 19);
    if ( !v15 )
    {
      if ( !*((_QWORD *)RenderAdapterInfo + 20) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 6496LL;
        v19 = L"No process debug blob available";
LABEL_27:
        WdLogGlobalForLineNumber = v18;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
        LODWORD(v12) = -1073741811;
LABEL_59:
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v50);
LABEL_61:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
        goto LABEL_63;
      }
      if ( !a4 )
      {
        v39 = v53;
        if ( !*v53 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6558;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pBuffer", 6558LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( !*((_QWORD *)v14 + 24) )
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
        v40 = (void *)*((_QWORD *)v14 + 22);
        if ( v40 )
        {
          if ( v40 == *v39 )
          {
            if ( !*((_DWORD *)v14 + 46) )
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
            if ( (*((_DWORD *)v14 + 46))-- == 1 )
            {
              MmUnsecureVirtualMemory(*((HANDLE *)v14 + 24));
              *((_QWORD *)v14 + 24) = 0LL;
              v42 = *v39;
              CurrentProcess = PsGetCurrentProcess();
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v45, v44);
              LODWORD(v12) = (*((__int64 (__fastcall **)(__int64, void *))VirtualMemoryInterface + 4))(
                               CurrentProcess,
                               v42);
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
              *((_QWORD *)v14 + 22) = 0LL;
            }
            goto LABEL_59;
          }
          WdLogSingleEntry0(2LL);
          v18 = 6570LL;
          v19 = L"Input buffer does not match the currently mapped debug blob buffer";
        }
        else
        {
          WdLogSingleEntry0(2LL);
          v18 = 6563LL;
          v19 = L"Process debug blob is not mapped to the process";
        }
        goto LABEL_27;
      }
      v20 = *((_DWORD *)RenderAdapterInfo + 46);
      if ( *((_QWORD *)v14 + 22) )
      {
        if ( !v20 )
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
        *v53 = (void *)*((_QWORD *)v14 + 22);
        *v51 = *((_QWORD *)v14 + 21);
        goto LABEL_42;
      }
      if ( v20 )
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
      v21 = (LARGE_INTEGER *)*((_QWORD *)v14 + 21);
      v52 = 0LL;
      *v51 = (unsigned __int64)v21;
      v22 = PsGetCurrentProcess();
      v23 = *((_QWORD *)v14 + 20);
      v24 = v22;
      v27 = DxgkGetVirtualMemoryInterface(v26, v25);
      Timeout = v21;
      v28 = v53;
      v29 = (*((__int64 (__fastcall **)(__int64, __int64, void **, _QWORD, PLARGE_INTEGER, __int64 *, unsigned __int64 *, int, _DWORD, int))v27
             + 3))(
              v23,
              v24,
              v53,
              0LL,
              Timeout,
              &v52,
              v51,
              2,
              0,
              2);
      v12 = v29;
      if ( v29 < 0 )
      {
        WdLogSingleEntry1(2LL, v29);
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
      v30 = v51;
      v31 = MmSecureVirtualMemory(*v28, *v51, 2u);
      *((_QWORD *)v14 + 24) = v31;
      if ( v31 )
      {
        *v30 = *((_QWORD *)v14 + 21);
        *((_QWORD *)v14 + 22) = *v28;
LABEL_42:
        ++*((_DWORD *)v14 + 46);
        goto LABEL_59;
      }
      v32 = *v28;
      v33 = PsGetCurrentProcess();
      v36 = DxgkGetVirtualMemoryInterface(v35, v34);
      if ( (*((int (__fastcall **)(__int64, PVOID))v36 + 4))(v33, v32) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6543;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 6543LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry0(2LL);
      v37 = L"MmSecureVirtualMemory() failed to secure the mapped debug blob buffer";
      v38 = 6545LL;
LABEL_58:
      WdLogGlobalForLineNumber = v38;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v37, v38, 0LL, 0LL, 0LL, 0LL);
      LODWORD(v12) = -1073741823;
      goto LABEL_59;
    }
    ObfReferenceObject(*((PVOID *)RenderAdapterInfo + 19));
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v50);
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v55);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v9 + 16), (struct DXGDEVICE *)v9);
    }
    do
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventBlockThread, v17, 89);
      }
      v12 = KeWaitForSingleObject(*((PVOID *)v14 + 19), UserRequest, 0, 1u, 0LL);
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
      ObfDereferenceObject(v15);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v50);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
      v4 = (unsigned int)v52;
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
  ObfDereferenceObject(v15);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v50);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
  return (unsigned int)v12;
}
