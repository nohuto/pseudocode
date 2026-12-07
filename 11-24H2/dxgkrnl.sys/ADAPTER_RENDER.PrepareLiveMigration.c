/*
 * XREFs of ?PrepareLiveMigration@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEAU_DXGKARG_GPUP_PREPARE_LIVE_MIGRATION@@PEAU_GPUP_MIGRATION_BUFFER@@PEAI@Z
 * Callers:
 *     DxgkDdiPrepareLiveMigration
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?FindVirtualGpuByLuid@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVirtualGpuManager@ADAPTER_RENDER@@QEAAPEAVDXGVIRTUALGPUMANAGER@@W4DXG_VIRTUAL_GPU_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::PrepareLiveMigration(
        __int64 a1,
        int a2,
        struct _LUID *a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rdi
  __int64 v10; // rbx
  int v12; // eax
  __int64 v13; // rdi
  __int64 VirtualGpuManager; // rax
  struct DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  unsigned int v16; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-D8h]
  __int64 v18; // [rsp+20h] [rbp-D8h]
  __int64 LowPart; // [rsp+28h] [rbp-D0h]
  __int64 v20; // [rsp+28h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C0h]
  struct DXGPROCESS *Current; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v24[64]; // [rsp+70h] [rbp-88h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  if ( a2 )
  {
    v10 = a2;
    WdLogSingleEntry4(2LL, a3->HighPart, a3->LowPart, a2, v7);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 2369;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PrepareLiveMigration called for non GPUP vGPU. Luid: %d %d vGPU Type: %d Adapter: %d",
      HighPart,
      LowPart,
      v10,
      v7,
      0LL);
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    goto LABEL_9;
  }
  if ( a4[1] != 1 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2394;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PrepareLiveMigration called on source side without an existing DXGPROCESS, returning STATUS_INVALID_PARAMETER",
      2394LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v12 = DXGPROCESS::CreateDxgProcess(&Current, 0LL, 0LL, 1, 0LL);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_9:
    COREACCESS::COREACCESS((COREACCESS *)v24, *(struct DXGADAPTER *const *)(a1 + 16));
    COREACCESS::AcquireShared((COREACCESS *)v24, 0LL);
    VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(a1, 0);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v23,
      (struct _KTHREAD **)(VirtualGpuManager + 40));
    VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(a1, 0, a3);
    if ( VirtualGpuByLuid )
    {
      *a4 = *((_DWORD *)VirtualGpuByLuid + 6);
      v16 = (*(__int64 (__fastcall **)(struct DXGK_VIRTUAL_GPU *, _DWORD *, __int64, __int64))(*(_QWORD *)VirtualGpuByLuid
                                                                                             + 184LL))(
              VirtualGpuByLuid,
              a4,
              a5,
              a6);
    }
    else
    {
      WdLogSingleEntry4(2LL, a3->HighPart, a3->LowPart, 0LL, *(_QWORD *)(a1 + 16));
      v21 = *(_QWORD *)(a1 + 16);
      v20 = a3->LowPart;
      v18 = a3->HighPart;
      WdLogGlobalForLineNumber = 2409;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid virtual GPU LUID: %d %d vGPU Type: %d Adapter: %d",
        v18,
        v20,
        0LL,
        v21,
        0LL);
      v16 = -1073741811;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
    COREACCESS::~COREACCESS((COREACCESS *)v24);
    return v16;
  }
  else
  {
    WdLogSingleEntry1(6LL, v12);
    WdLogGlobalForLineNumber = 2388;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create DXGPROCESS for VMWP process: 0x%I64x",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v13;
  }
}
