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
  struct DXGADAPTER_VMBUS_PACKET *v1; // r15
  __int64 v2; // rax
  __int64 v3; // r14
  unsigned __int8 v4; // dl
  unsigned int v5; // esi
  bool v6; // di
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // eax
  DXGFASTMUTEX *v12; // rbx
  DXGPROCESSVM *v13; // r13
  __int64 v14; // r15
  unsigned int v15; // ebx
  int v16; // edx
  char v17; // al
  __int64 v18; // r15
  int v19; // edi
  int v20; // esi
  __int64 v21; // r14
  __int64 v22; // rbx
  __int64 ProcessID; // rax
  __int64 v24; // r8
  __int64 v25; // rbx
  struct VMBPACKETCOMPLETION__ *v26; // rcx
  unsigned int v28; // [rsp+68h] [rbp-49h]
  unsigned int v29; // [rsp+6Ch] [rbp-45h]
  int v30; // [rsp+70h] [rbp-41h]
  DXGPROCESSVM *v31; // [rsp+78h] [rbp-39h] BYREF
  __int64 v32; // [rsp+80h] [rbp-31h]
  _BYTE v33[24]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-11h] BYREF
  int v35; // [rsp+A8h] [rbp-9h]
  _KAPC_STATE ApcState; // [rsp+B0h] [rbp-1h] BYREF

  v1 = a1;
  v34 = (__int64)a1;
  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEPROCESS>((__int64)a1);
  v3 = v2;
  if ( !v2 )
  {
    return 0;
  }
  v4 = *(_BYTE *)(v2 + 562);
  v5 = 0;
  v31 = 0LL;
  v6 = 0;
  if ( (v4 & 0x10) != 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7324;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process flag, bWslProcess is not supported",
      7324LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v34 = 58001484LL;
    v35 = 0;
    RtlLogUnexpectedCodepath((__int64)&v34);
    return 0;
  }
  if ( (v4 & 3) == 3 || ((v4 >> 2) & (unsigned __int8)(v4 | (v4 >> 1)) & 1) != 0 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 7333LL;
    v10 = L"Invalid process flags";
    goto LABEL_42;
  }
  v7 = *((_QWORD *)v1 + 12);
  v8 = *(_QWORD *)(v7 + 592);
  if ( *(_DWORD *)(v8 + 392) >= 0x1Bu )
  {
    v6 = (v4 & 8) != 0;
    if ( (v4 & 8) != 0 && (v4 & 7) != 0 )
    {
      WdLogSingleEntry0(2LL);
      v9 = 7352LL;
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
    v9 = 7360LL;
    v10 = L"To  many VM processes created";
    goto LABEL_42;
  }
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v7 + 56), &ApcState);
  v11 = DXGPROCESS::CreateDxgProcess(&v31, (struct DXGPROCESS *)v7, *(struct DXGPROCESS **)(v3 + 24), 0, 0LL);
  v30 = v11;
  if ( v11 < 0 )
  {
    v25 = v11;
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 7444;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create VM process: 0x%I64x",
      v25,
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
    v13 = v31;
    if ( v6 )
    {
      *((_DWORD *)v31 + 102) |= 0x20u;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v33, (struct _KTHREAD **)v7);
    v14 = v7 + 280;
    v28 = HMGRTABLE::AllocHandle((unsigned int *)(v7 + 280), (__int64)v13, 12, 0, 0);
    v5 = v28;
    if ( !v28 )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7398;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate process handle: 0x%I64x",
        7398LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESS::DestroyDxgProcess(v13);
      KeUnstackDetachProcess(&ApcState);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
      return 0;
    }
    v15 = (v28 >> 6) & 0xFFFFFF;
    v29 = v15;
    if ( v15 < *(_DWORD *)(v7 + 296) )
    {
      v16 = *(_DWORD *)(*(_QWORD *)v14 + 16LL * v15 + 8);
      if ( ((v28 >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)v14 + 16LL * v15 + 8) & 0x60)
        && (v16 & 0x2000) == 0
        && (v16 & 0x1F) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)v14 + 16 * (((unsigned __int64)v28 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
    *((_DWORD *)v13 + 159) = v28;
    v32 = v3 + 40;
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
      v18 = *((_QWORD *)v13 + 75);
      v19 = *((_DWORD *)v13 + 102);
      v20 = *((_DWORD *)v13 + 122);
      v21 = *(_QWORD *)(*((_QWORD *)v13 + 74) + 592LL);
      v22 = *(_QWORD *)(*((_QWORD *)v13 + 8) + 88LL);
      ProcessID = DXGPROCESS::GetProcessID(v13);
      McTemplateK0ppqqpppz_EtwWriteTransfer(
        v32,
        &EventCreateDxgProcessVm,
        v24,
        v13,
        ProcessID,
        v20,
        v19,
        v22,
        v18,
        v21,
        v32);
      v5 = v28;
      v14 = v7 + 280;
      v15 = v29;
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v7 + 248));
    if ( v15 < *(_DWORD *)(v14 + 16)
      && ((v5 >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)v14 + 16LL * v15 + 8) & 0x60)
      && (*(_DWORD *)(*(_QWORD *)v14 + 16LL * v15 + 8) & 0x1F) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v14 + 16LL * ((v5 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
      *(_DWORD *)(*(_QWORD *)v14 + 16LL * ((v5 >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
    }
    *(_QWORD *)(v7 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 248), 0);
    KeLeaveCriticalRegion();
    v1 = (struct DXGADAPTER_VMBUS_PACKET *)v34;
  }
  KeUnstackDetachProcess(&ApcState);
  if ( v30 >= 0 )
  {
    v26 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)v1 + 16);
    LODWORD(v34) = v5;
    VmBusCompletePacket(v26, &v34, 4u);
    return 1;
  }
  _InterlockedDecrement(*(volatile signed __int32 **)(v7 + 592));
  return 0;
}
