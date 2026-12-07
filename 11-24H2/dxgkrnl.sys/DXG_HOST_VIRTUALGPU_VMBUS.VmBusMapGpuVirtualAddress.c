/*
 * XREFs of ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS@@@@YAPEAUDXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkMapGpuVirtualAddress
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusMapGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  struct _KTHREAD **Current; // rax
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r14
  unsigned int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // r8
  int v16; // ecx
  _EX_RUNDOWN_REF *v17; // rdx
  _EX_RUNDOWN_REF *v18; // rbx
  __int64 v19; // r13
  int v20; // ecx
  __int64 v21; // r8
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+28h] [rbp-D8h]
  __int64 v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  _EX_RUNDOWN_REF *v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[8]; // [rsp+58h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v29; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v31[24]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h]
  _BYTE v34[24]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v35[160]; // [rsp+C0h] [rbp-40h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v31,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5487;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5487LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS>((__int64)a1);
  v6 = v4;
  if ( v4 )
  {
    v33 = 0LL;
    v32 = 0LL;
    v7 = *(unsigned int *)(v4 + 128);
    if ( ((_DWORD)v7 == 0) == (*(_DWORD *)(v4 + 24) == 0) )
    {
      LODWORD(v33) = -1073741811;
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5496;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Both device and paging queue are set or not set",
        5496LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_34:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v32, 0x18u);
      v2 = 1;
      goto LABEL_35;
    }
    if ( !(_DWORD)v7 )
    {
      v20 = DxgkMapGpuVirtualAddress(v4 + 24, v7, v5);
      LODWORD(v33) = v20;
      goto LABEL_31;
    }
    v8 = *(_QWORD *)(v4 + 80);
    if ( v8 >= 0x20 || (v8 & 0xC) != 0 )
    {
      WdLogSingleEntry2(2LL, v8, *((_QWORD *)a1 + 11));
      v25 = *((_QWORD *)a1 + 11);
      v22 = *(struct D3DDDI_MAPGPUVIRTUALADDRESS **)(v6 + 80);
      WdLogGlobalForLineNumber = 5511;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid protection flags specified 0x%I64x DXGPROCESS=0x%I64x",
        (__int64)v22,
        v25,
        0LL,
        0LL,
        0LL);
      LODWORD(v33) = -1073741811;
      goto LABEL_34;
    }
    *(_QWORD *)v34 = 0LL;
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
      (DXGDEVICEBYHANDLE *)v28,
      *(_DWORD *)(v6 + 128),
      Current,
      (struct DXGDEVICE **)v34);
    v10 = *(_QWORD *)v34;
    if ( *(_DWORD *)(v6 + 128) && !*(_QWORD *)v34 )
    {
      LODWORD(v33) = -1073741811;
      WdLogSingleEntry2(2LL, -1073741811LL, *(unsigned int *)(v6 + 128));
      v23 = *(unsigned int *)(v6 + 128);
      WdLogGlobalForLineNumber = 5521;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle: 0x%I64x",
        (int)v33,
        v23,
        0LL,
        0LL,
        0LL);
LABEL_12:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v28);
      goto LABEL_34;
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30,
      *(struct DXGDEVICE **)v34);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v35, v10, 0, v11, 0);
    LODWORD(v33) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v35, 0LL);
    if ( (int)v33 < 0 )
    {
LABEL_14:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30);
      goto LABEL_12;
    }
    v12 = *((_QWORD *)a1 + 11);
    v13 = *(_DWORD *)(v6 + 56);
    v27 = 0LL;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v12 + 248));
    v14 = (v13 >> 6) & 0xFFFFFF;
    if ( v14 < *(_DWORD *)(v12 + 296) )
    {
      v15 = *(_QWORD *)(v12 + 280);
      if ( ((v13 >> 25) & 0x60) == (*(_BYTE *)(v15 + 16LL * v14 + 8) & 0x60)
        && (*(_DWORD *)(v15 + 16LL * v14 + 8) & 0x2000) == 0 )
      {
        v16 = *(_DWORD *)(v15 + 16LL * v14 + 8) & 0x1F;
        if ( v16 )
        {
          if ( v16 == 5 )
          {
            v17 = *(_EX_RUNDOWN_REF **)(v15 + 16LL * v14);
            goto LABEL_22;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v17 = 0LL;
LABEL_22:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v29, v17);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 248), 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign(&v27, &v29);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v29);
    v18 = v27;
    if ( !v27 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, *(unsigned int *)(v6 + 56), *((_QWORD *)a1 + 11));
      v26 = *((_QWORD *)a1 + 11);
      v24 = *(unsigned int *)(v6 + 56);
      WdLogGlobalForLineNumber = 5536;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v24,
        v26,
        0LL,
        0LL);
LABEL_24:
      LODWORD(v33) = -1073741811;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v27);
      goto LABEL_14;
    }
    v19 = *(_QWORD *)v34;
    if ( v27[1].Count != *(_QWORD *)v34 )
    {
      *(_DWORD *)v34 = 58994391;
      *(_QWORD *)&v34[4] = 1LL;
      RtlLogUnexpectedCodepath((__int64)v34);
      WdLogSingleEntry3(2LL, v19, (__int64)v18, -1073741811LL);
      WdLogGlobalForLineNumber = 5548;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        v19,
        (__int64)v18,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_24;
    }
    LODWORD(v33) = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                     *(VIDMM_EXPORT **)(*(_QWORD *)(*(_QWORD *)v34 + 16LL) + 760LL),
                     *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*(_QWORD *)v34 + 16LL) + 768LL),
                     0LL,
                     (struct VIDMM_MULTI_ALLOC *)v27[3].Count,
                     (struct D3DDDI_MAPGPUVIRTUALADDRESS *)(v6 + 24),
                     0,
                     0);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v27);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v28);
    v20 = v33;
LABEL_31:
    *((_QWORD *)&v32 + 1) = *(_QWORD *)(v6 + 120);
    v21 = *(_QWORD *)(v6 + 112);
    *(_QWORD *)&v32 = v21;
    if ( v20 < 0 || !v21 )
    {
      WdLogSingleEntry2(2LL, v20, v21);
      WdLogGlobalForLineNumber = 5574;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkMapGpuVirtualAddress failed: 0x%I64x 0x%I64x",
        (int)v33,
        v32,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_34;
  }
LABEL_35:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
  return v2;
}
