/*
 * XREFs of ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEPROCESS@@@@YAPEAUDXGKVMB_COMMAND_CREATEPROCESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetVmProcessName@DXGPROCESSVM@@QEAAXPEAG@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqpppz_EtwWriteTransfer
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCreateProcess(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // r15
  unsigned __int8 v4; // dl
  unsigned int v5; // r14d
  bool v6; // di
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // eax
  DXGFASTMUTEX *v12; // rbx
  DXGPROCESS *v13; // rbx
  _QWORD *v14; // r12
  unsigned int v15; // edi
  int v16; // edx
  char v17; // al
  void *ProcessID; // rax
  __int64 v19; // rbx
  struct VMBPACKETCOMPLETION__ *v20; // rcx
  unsigned int v22; // [rsp+30h] [rbp-71h]
  int v23; // [rsp+68h] [rbp-39h]
  unsigned int v24; // [rsp+6Ch] [rbp-35h] BYREF
  DXGPROCESS *v25; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v26[24]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v27; // [rsp+90h] [rbp-11h] BYREF
  int v28; // [rsp+98h] [rbp-9h]
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-1h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEPROCESS>((__int64)a1);
  v3 = v2;
  if ( !v2 )
  {
    return 0;
  }
  v4 = *(_BYTE *)(v2 + 562);
  v5 = 0;
  v25 = 0LL;
  v6 = 0;
  if ( (v4 & 0x10) != 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7305;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process flag, bWslProcess is not supported",
      7305LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v27 = 58001484LL;
    v28 = 0;
    RtlLogUnexpectedCodepath((__int64)&v27);
    return 0;
  }
  if ( (v4 & 3) == 3 || ((v4 >> 2) & (unsigned __int8)(v4 | (v4 >> 1)) & 1) != 0 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 7314LL;
    v10 = L"Invalid process flags";
    goto LABEL_42;
  }
  v7 = *((_QWORD *)a1 + 12);
  v8 = *(_QWORD *)(v7 + 592);
  if ( *(_DWORD *)(v8 + 392) >= 0x1Bu )
  {
    v6 = (v4 & 8) != 0;
    if ( (v4 & 8) != 0 && (v4 & 7) != 0 )
    {
      WdLogSingleEntry0(2LL);
      v9 = 7333LL;
      v10 = L"Invalid process Linux/WSL flags";
LABEL_42:
      WdLogGlobalForLineNumber = v9;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
      return 0;
    }
  }
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v8) > 0xFFFF )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6555;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Too many VM processes created",
      6555LL,
      0LL,
      0LL,
      0LL,
      0LL);
    WdLogSingleEntry0(2LL);
    v9 = 7341LL;
    v10 = L"To  many VM processes created";
    goto LABEL_42;
  }
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v7 + 56), &ApcState);
  v11 = DXGPROCESS::CreateDxgProcess(&v25, (struct DXGPROCESS *)v7, *(struct DXGPROCESS **)(v3 + 24), 0, 0LL);
  v23 = v11;
  if ( v11 < 0 )
  {
    v19 = v11;
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 7425;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create VM process: 0x%I64x",
      v19,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v12 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 368);
    DXGFASTMUTEX::Acquire(v12);
    DXGPROCESS::AcquireReference((DXGPROCESS *)v7);
    DXGFASTMUTEX::Release(v12);
    v13 = v25;
    if ( v6 )
    {
      *((_DWORD *)v25 + 102) |= 0x20u;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v26, (struct _KTHREAD **)v7);
    v14 = (_QWORD *)(v7 + 280);
    v5 = HMGRTABLE::AllocHandle((unsigned int *)(v7 + 280), (__int64)v13, 12, 0, 0);
    if ( !v5 )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7379;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate process handle: 0x%I64x",
        7379LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESS::DestroyDxgProcess(v13);
      KeUnstackDetachProcess(&ApcState);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
      return 0;
    }
    v15 = (v5 >> 6) & 0xFFFFFF;
    if ( v15 < *(_DWORD *)(v7 + 296) )
    {
      v16 = *(_DWORD *)(*v14 + 16LL * v15 + 8);
      if ( ((v5 >> 25) & 0x60) == (*(_BYTE *)(*v14 + 16LL * v15 + 8) & 0x60) && (v16 & 0x2000) == 0 && (v16 & 0x1F) != 0 )
      {
        *(_DWORD *)(*v14 + 16 * (((unsigned __int64)v5 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
    *((_DWORD *)v13 + 159) = v5;
    DXGPROCESSVM::SetVmProcessName(v13, (unsigned __int16 *)(v3 + 40));
    *(_QWORD *)(*((_QWORD *)v13 + 8) + 88LL) = *(_QWORD *)(v3 + 32);
    v17 = *(_BYTE *)(v3 + 562);
    if ( (v17 & 2) != 0 )
    {
      *((_DWORD *)v13 + 102) |= 4u;
    }
    else if ( (v17 & 1) != 0 )
    {
      *((_DWORD *)v13 + 102) |= 1u;
    }
    else if ( (v17 & 4) != 0 )
    {
      *((_DWORD *)v13 + 102) |= 8u;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      ProcessID = DXGPROCESS::GetProcessID(v13);
      v22 = *((_DWORD *)v13 + 122);
      McTemplateK0ppqqpppz_EtwWriteTransfer(
        v22,
        &EventCreateDxgProcessVm,
        v3 + 40,
        v13,
        ProcessID,
        v22,
        *((_DWORD *)v13 + 102),
        *(_QWORD *)(*((_QWORD *)v13 + 8) + 88LL),
        *((_QWORD *)v13 + 75),
        *(_QWORD *)(*((_QWORD *)v13 + 74) + 592LL),
        v3 + 40);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v7 + 248));
    if ( v15 < *(_DWORD *)(v7 + 296)
      && ((v5 >> 25) & 0x60) == (*(_BYTE *)(*v14 + 16LL * v15 + 8) & 0x60)
      && (*(_DWORD *)(*v14 + 16LL * v15 + 8) & 0x1F) != 0 )
    {
      if ( (*(_DWORD *)(*v14 + 16LL * ((v5 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*v14 + 16LL * ((v5 >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
    }
    *(_QWORD *)(v7 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 248), 0);
    KeLeaveCriticalRegion();
  }
  KeUnstackDetachProcess(&ApcState);
  if ( v23 >= 0 )
  {
    v20 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
    v24 = v5;
    VmBusCompletePacket(v20, &v24, 4u);
    return 1;
  }
  _InterlockedDecrement(*(volatile signed __int32 **)(v7 + 592));
  return 0;
}
