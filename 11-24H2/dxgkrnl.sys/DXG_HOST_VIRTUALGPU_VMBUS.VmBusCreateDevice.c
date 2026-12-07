/*
 * XREFs of ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?SetVirtualGpu@DXGDEVICE@@QEAAXPEAUDXGK_VIRTUAL_GPU_PARAV@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateDevice(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  struct DXG_SET_GUEST_DATA *v4; // rax
  __int64 v5; // rcx
  char v6; // di
  __int64 v7; // r15
  char v8; // al
  unsigned __int64 *v9; // r15
  __int64 v10; // rbx
  unsigned __int64 *v11; // r14
  int v12; // eax
  DXGDEVICE *v13; // rbx
  struct VMBPACKETCOMPLETION__ *v14; // rcx
  __int64 v16; // rbx
  struct DXGADAPTER **v17; // rdx
  int v18; // eax
  struct VMBPACKETCOMPLETION__ *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // [rsp+40h] [rbp-C0h]
  D3DKMT_HANDLE hDevice; // [rsp+60h] [rbp-A0h] BYREF
  struct DXG_SET_GUEST_DATA *v23; // [rsp+68h] [rbp-98h] BYREF
  DXGDEVICE *v24; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[24]; // [rsp+78h] [rbp-88h] BYREF
  _D3DKMT_CREATEDEVICE v26; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[144]; // [rsp+D0h] [rbp-30h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v25,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
    if ( v2 )
    {
      v3 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
      v4 = (struct DXG_SET_GUEST_DATA *)operator new(0x10uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v2 + 32);
        *(_QWORD *)v4 = v3;
        v6 = 1;
        *((_QWORD *)v4 + 1) = v5;
        v7 = *((_QWORD *)a1 + 11);
        v23 = v4;
        v8 = *(_BYTE *)(v7 + 408);
        if ( *(_BYTE *)(v2 + 28) )
        {
          if ( (v8 & 1) != 0 )
          {
            v9 = (unsigned __int64 *)(v7 + 216);
            v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 3176LL);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v9, 0);
            v11 = (unsigned __int64 *)(v10 + 48);
            v9[1] = (unsigned __int64)KeGetCurrentThread();
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 48), 0);
            *(_QWORD *)(v10 + 56) = KeGetCurrentThread();
            COREADAPTERACCESS::COREADAPTERACCESS(
              (COREADAPTERACCESS *)v27,
              *(struct DXGADAPTER *const *)(*((_QWORD *)a1 + 10) + 16LL),
              0LL);
            if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, 0LL) >= 0
              && (*(_DWORD *)(*((_QWORD *)a1 + 12) + 408LL) & 0x800) == 0 )
            {
              v21 = *((_QWORD *)a1 + 10);
              v24 = 0LL;
              v12 = ADAPTER_RENDER::CreateDevice((DXGADAPTER **)v10, &v24, 0, 2, 0LL, 0, 0, 1, v21, &v23, 0);
              if ( v12 >= 0 )
              {
                v13 = v24;
                DXGDEVICE::SetVirtualGpu(v24, *((struct DXGK_VIRTUAL_GPU_PARAV **)a1 + 10));
                v14 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
                hDevice = *((_DWORD *)v13 + 117);
                VmBusCompletePacket(v14, &hDevice, 4u);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
                v11[1] = 0LL;
                ExReleasePushLockExclusiveEx(v11, 0);
                KeLeaveCriticalRegion();
                v9[1] = 0LL;
                ExReleasePushLockExclusiveEx(v9, 0);
                KeLeaveCriticalRegion();
LABEL_10:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
                return v6;
              }
              v16 = v12;
              WdLogSingleEntry1(2LL, v12);
              WdLogGlobalForLineNumber = 1090;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to create CDD device: 0x%I64x",
                v16,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
            v11[1] = 0LL;
            ExReleasePushLockExclusiveEx(v11, 0);
            KeLeaveCriticalRegion();
            v9[1] = 0LL;
            ExReleasePushLockExclusiveEx(v9, 0);
            KeLeaveCriticalRegion();
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 1051;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"CDD device must be created in CSRSS process context",
              1051LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else if ( (v8 & 1) != 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1096;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"CSRSS process context can only create CDD devices",
            1096LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          memset(&v26, 0, sizeof(v26));
          v17 = (struct DXGADAPTER **)*((_QWORD *)a1 + 10);
          v26.Flags = *(D3DKMT_CREATEDEVICEFLAGS *)(v2 + 24);
          v18 = DxgkCreateDeviceImpl(&v26, v17, &v23, 0);
          if ( v18 >= 0 )
          {
            v19 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
            hDevice = v26.hDevice;
            VmBusCompletePacket(v19, &hDevice, 4u);
            goto LABEL_10;
          }
          v20 = v18;
          WdLogSingleEntry1(2LL, v18);
          WdLogGlobalForLineNumber = 1112;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create device: 0x%I64x",
            v20,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
      }
      else
      {
        v23 = 0LL;
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1043;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to allocate DXG_SET_GUEST_DATA",
          1043LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v6 = 0;
      goto LABEL_10;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1031;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1031LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return 0;
}
