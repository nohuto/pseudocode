/*
 * XREFs of ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 * Callers:
 *     NtDxgkConnectDoorbell
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1HWQUEUERELEASEREFERENCE@@QEAA@XZ
 *     ?Connect@DXGDOORBELL@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkConnectDoorbellInternal(struct _D3DKMT_CONNECT_DOORBELL *a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rdi
  struct DXGPROCESS *Current; // rdi
  __int64 CurrentProcess; // rax
  unsigned int v6; // edi
  __int64 v7; // rax
  const wchar_t *v8; // r9
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // r9
  int v12; // r8d
  __int64 v13; // rsi
  __int64 v14; // rsi
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  unsigned int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r10
  int v24; // r8d
  DXGDOORBELL *v25; // rsi
  __int64 v26; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+50h] [rbp-148h] BYREF
  __int64 v33; // [rsp+58h] [rbp-140h]
  char v34; // [rsp+60h] [rbp-138h]
  __int64 v35; // [rsp+68h] [rbp-130h] BYREF
  __int64 Destination; // [rsp+70h] [rbp-128h] BYREF
  int v37; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v38[24]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v39[24]; // [rsp+98h] [rbp-100h] BYREF
  _BYTE v40[208]; // [rsp+B0h] [rbp-E8h] BYREF

  v3 = a1;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2222;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2222);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2222);
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 3845;
    v7 = PsGetCurrentProcess();
    v8 = L"unexpected process 0x%I64x, returning 0x%I64x";
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, -1073741811LL, 0LL, 0LL, 0LL);
LABEL_53:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v32);
      }
    }
    return v6;
  }
  if ( HIDWORD(Destination) )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, HIDWORD(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 3853;
    v7 = HIDWORD(Destination);
    v8 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
    goto LABEL_9;
  }
  v35 = 0LL;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v38, (struct _KTHREAD **)Current);
  v9 = Destination;
  v10 = ((unsigned int)Destination >> 6) & 0xFFFFFF;
  if ( v10 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_18;
  }
  v11 = *((_QWORD *)Current + 35);
  if ( (((unsigned int)Destination >> 25) & 0x60) != (*(_BYTE *)(v11 + 16LL * v10 + 8) & 0x60) )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v11 + 16LL * v10 + 8) & 0x2000) != 0 )
  {
    goto LABEL_18;
  }
  v12 = *(_DWORD *)(v11 + 16LL * v10 + 8) & 0x1F;
  if ( !v12 )
  {
    goto LABEL_18;
  }
  if ( v12 != 21 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    v9 = Destination;
LABEL_18:
    v13 = 0LL;
    goto LABEL_19;
  }
  v13 = *(_QWORD *)(v11 + 16LL * v10);
LABEL_19:
  if ( !v13 )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
    WdLogGlobalForLineNumber = 3874;
    goto LABEL_51;
  }
  v14 = *(_QWORD *)(v13 + 16);
  _m_prefetchw((const void *)(v14 + 104));
  v15 = *(_QWORD *)(v14 + 104);
  do
  {
    if ( !v15 )
    {
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, v14, -1073741811LL);
      WdLogGlobalForLineNumber = 3882;
LABEL_51:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38);
LABEL_52:
      HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v35);
      goto LABEL_53;
    }
    v16 = v15;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 104), v15 + 1, v15);
  }
  while ( v16 != v15 );
  v35 = v14;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38);
  v37 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v40, (struct DXGHWQUEUE *)v14, &v37);
  v17 = v37;
  if ( v37 < 0 )
  {
    WdLogSingleEntry1(3LL, v37);
    WdLogGlobalForLineNumber = 3894;
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v40);
    HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v35);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v32);
    }
    return v17;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v39, (struct _KTHREAD **)Current);
  v21 = Destination;
  v22 = ((unsigned int)Destination >> 6) & 0xFFFFFF;
  if ( v22 < *((_DWORD *)Current + 74)
    && (v23 = *((_QWORD *)Current + 35),
        (((unsigned int)Destination >> 25) & 0x60) == (*(_BYTE *)(v23 + 16LL * v22 + 8) & 0x60))
    && (*(_DWORD *)(v23 + 16LL * v22 + 8) & 0x2000) == 0
    && (v24 = *(_DWORD *)(v23 + 16LL * v22 + 8) & 0x1F) != 0 )
  {
    if ( v24 != 21 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      v21 = Destination;
      goto LABEL_36;
    }
    v25 = *(DXGDOORBELL **)(v23 + 16LL * v22);
  }
  else
  {
LABEL_36:
    v25 = 0LL;
  }
  if ( !v25 )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(3LL, v21, -1073741811LL);
    WdLogGlobalForLineNumber = 3907;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v39);
LABEL_39:
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v40);
    goto LABEL_52;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v39);
  v26 = **((_QWORD **)v25 + 17);
  if ( (_DWORD)v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 2 )
      {
        v6 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)v25, (int)**((_QWORD **)v25 + 17), -1073741811LL);
        WdLogGlobalForLineNumber = 3919;
      }
      else
      {
        v6 = DXGDOORBELL::Connect(v25);
      }
      goto LABEL_39;
    }
  }
  WdLogSingleEntry2(3LL, (__int64)v25, 0LL);
  WdLogGlobalForLineNumber = 3928;
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v40);
  HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v35);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
  }
  return 0LL;
}
