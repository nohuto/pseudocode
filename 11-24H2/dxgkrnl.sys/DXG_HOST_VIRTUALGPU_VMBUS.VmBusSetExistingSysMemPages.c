/*
 * XREFs of ?VmBusSetExistingSysMemPages@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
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
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemPages(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  _DWORD *v4; // rdi
  struct _KTHREAD **Current; // rax
  unsigned int v6; // edx
  int v7; // edi
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned int v10; // r12d
  unsigned int v11; // eax
  struct _KTHREAD *v12; // r8
  int v13; // ecx
  _EX_RUNDOWN_REF *v14; // rdx
  unsigned __int64 *v15; // rcx
  ULONG_PTR Count; // r11
  struct DXGDEVICE *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v23; // [rsp+58h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct _KTHREAD **v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[16]; // [rsp+70h] [rbp-90h] BYREF
  PULONG_PTR PushLock; // [rsp+80h] [rbp-80h]
  char v28[8]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v30[160]; // [rsp+B0h] [rbp-50h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v29,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1985;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1985LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
    return 0;
  }
  v4 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  if ( v4 )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    v6 = v4[6];
    v25 = Current;
    v23 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v28, v6, Current, &v23);
    if ( !v23 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v4[6]);
      v19 = (unsigned int)v4[6];
      WdLogGlobalForLineNumber = 1995;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle: 0x%I64x",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = -1073741811;
      v22 = -1073741811;
      goto LABEL_27;
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26,
      v23);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v30, (__int64)v23, 0, v8, 0);
    v22 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
    if ( v22 >= 0 )
    {
      v9 = (unsigned int)v4[8];
      if ( (_DWORD)v9 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 40) >> 3 >= v9 )
      {
        v10 = v4[7];
        PushLock = (PULONG_PTR)(v25 + 31);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v25 + 31);
        v11 = (v10 >> 6) & 0xFFFFFF;
        if ( v11 < *((_DWORD *)v25 + 74) )
        {
          v12 = v25[35];
          if ( ((v10 >> 25) & 0x60) == (*((_BYTE *)v12 + 16 * v11 + 8) & 0x60)
            && (*((_DWORD *)v12 + 4 * v11 + 2) & 0x2000) == 0 )
          {
            v13 = *((_DWORD *)v12 + 4 * v11 + 2) & 0x1F;
            if ( v13 )
            {
              if ( v13 == 5 )
              {
                v14 = (_EX_RUNDOWN_REF *)*((_QWORD *)v12 + 2 * v11);
                goto LABEL_16;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        v14 = 0LL;
LABEL_16:
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v24, v14);
        v15 = PushLock;
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(v15, 0);
        KeLeaveCriticalRegion();
        if ( v24 && (Count = v24[3].Count) != 0 )
        {
          v17 = v23;
          v18 = *((_QWORD *)v23 + 2);
          if ( *(_QWORD *)(*(_QWORD *)(v24[1].Count + 16) + 16LL) == *(_QWORD *)(v18 + 16) )
          {
            v22 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)(v18 + 760) + 8LL)
                                                                                          + 1264LL))(
                    Count,
                    8LL,
                    (unsigned int)v4[8],
                    (unsigned int)v4[9],
                    v4 + 10);
            goto LABEL_21;
          }
          WdLogSingleEntry3(2LL, (__int64)v23, (__int64)v24, -1073741811LL);
          WdLogGlobalForLineNumber = 2028;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)v17,
            (__int64)v24,
            -1073741811LL,
            0LL,
            0LL);
        }
        else
        {
          WdLogSingleEntry1(2LL, (unsigned int)v4[7]);
          v20 = (unsigned int)v4[7];
          WdLogGlobalForLineNumber = 2019;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid allocation handle: 0x%I64x",
            v20,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v22 = -1073741811;
LABEL_21:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
        goto LABEL_26;
      }
      WdLogSingleEntry1(2LL, v9);
      v21 = (unsigned int)v4[8];
      WdLogGlobalForLineNumber = 2011;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid NumPages in the command: 0x%I64x",
        v21,
        0LL,
        0LL,
        0LL,
        0LL);
      v22 = -1073741811;
    }
LABEL_26:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26);
    v7 = v22;
    if ( v22 >= 0 )
    {
LABEL_28:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v22, 4u);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v28);
      v2 = 1;
      goto LABEL_29;
    }
LABEL_27:
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 2043;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSetExistingSysMemPages failed: 0x%I64x",
      v22,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_28;
  }
LABEL_29:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  return v2;
}
