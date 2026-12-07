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
  struct _D3DKMT_CONNECT_DOORBELL *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 CurrentProcess; // rax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  const wchar_t *v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // r9
  int v16; // r8d
  __int64 v17; // rsi
  __int64 v18; // rsi
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  unsigned int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // r10
  int v28; // r8d
  DXGDOORBELL *v29; // rsi
  __int64 v30; // rcx
  int v31; // ecx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // [rsp+50h] [rbp-148h] BYREF
  __int64 v37; // [rsp+58h] [rbp-140h]
  char v38; // [rsp+60h] [rbp-138h]
  __int64 v39; // [rsp+68h] [rbp-130h] BYREF
  __int64 Destination; // [rsp+70h] [rbp-128h] BYREF
  int v41; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v42[24]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v43[24]; // [rsp+98h] [rbp-100h] BYREF
  _BYTE v44[208]; // [rsp+B0h] [rbp-E8h] BYREF

  v3 = a1;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2222;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2222);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2222);
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (struct _D3DKMT_CONNECT_DOORBELL *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 3845;
    v11 = PsGetCurrentProcess(v10, v9);
    v12 = L"unexpected process 0x%I64x, returning 0x%I64x";
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v11, -1073741811LL, 0LL, 0LL, 0LL);
LABEL_53:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v36);
      }
    }
    return v8;
  }
  if ( HIDWORD(Destination) )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, HIDWORD(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 3853;
    v11 = HIDWORD(Destination);
    v12 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
    goto LABEL_9;
  }
  v39 = 0LL;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v42, (struct _KTHREAD **)Current);
  v13 = Destination;
  v14 = ((unsigned int)Destination >> 6) & 0xFFFFFF;
  if ( v14 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_18;
  }
  v15 = *((_QWORD *)Current + 35);
  if ( (((unsigned int)Destination >> 25) & 0x60) != (*(_BYTE *)(v15 + 16LL * v14 + 8) & 0x60) )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v15 + 16LL * v14 + 8) & 0x2000) != 0 )
  {
    goto LABEL_18;
  }
  v16 = *(_DWORD *)(v15 + 16LL * v14 + 8) & 0x1F;
  if ( !v16 )
  {
    goto LABEL_18;
  }
  if ( v16 != 21 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    v13 = Destination;
LABEL_18:
    v17 = 0LL;
    goto LABEL_19;
  }
  v17 = *(_QWORD *)(v15 + 16LL * v14);
LABEL_19:
  if ( !v17 )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(3LL, v13, -1073741811LL);
    WdLogGlobalForLineNumber = 3874;
    goto LABEL_51;
  }
  v18 = *(_QWORD *)(v17 + 16);
  _m_prefetchw((const void *)(v18 + 104));
  v19 = *(_QWORD *)(v18 + 104);
  do
  {
    if ( !v19 )
    {
      v8 = -1073741811;
      WdLogSingleEntry2(3LL, v18, -1073741811LL);
      WdLogGlobalForLineNumber = 3882;
LABEL_51:
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v42);
LABEL_52:
      HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v39);
      goto LABEL_53;
    }
    v20 = v19;
    v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 104), v19 + 1, v19);
  }
  while ( v20 != v19 );
  v39 = v18;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v42);
  v41 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v44, (struct DXGHWQUEUE *)v18, &v41);
  v21 = v41;
  if ( v41 < 0 )
  {
    WdLogSingleEntry1(3LL, v41);
    WdLogGlobalForLineNumber = 3894;
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v44);
    HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v36);
    }
    return v21;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v43, (struct _KTHREAD **)Current);
  v25 = Destination;
  v26 = ((unsigned int)Destination >> 6) & 0xFFFFFF;
  if ( v26 < *((_DWORD *)Current + 74)
    && (v27 = *((_QWORD *)Current + 35),
        (((unsigned int)Destination >> 25) & 0x60) == (*(_BYTE *)(v27 + 16LL * v26 + 8) & 0x60))
    && (*(_DWORD *)(v27 + 16LL * v26 + 8) & 0x2000) == 0
    && (v28 = *(_DWORD *)(v27 + 16LL * v26 + 8) & 0x1F) != 0 )
  {
    if ( v28 != 21 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      v25 = Destination;
      goto LABEL_36;
    }
    v29 = *(DXGDOORBELL **)(v27 + 16LL * v26);
  }
  else
  {
LABEL_36:
    v29 = 0LL;
  }
  if ( !v29 )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(3LL, v25, -1073741811LL);
    WdLogGlobalForLineNumber = 3907;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v43);
LABEL_39:
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v44);
    goto LABEL_52;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v43);
  v30 = **((_QWORD **)v29 + 17);
  if ( (_DWORD)v30 )
  {
    v31 = v30 - 1;
    if ( v31 )
    {
      if ( v31 == 2 )
      {
        v8 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)v29, (int)**((_QWORD **)v29 + 17), -1073741811LL);
        WdLogGlobalForLineNumber = 3919;
      }
      else
      {
        v8 = DXGDOORBELL::Connect(v29);
      }
      goto LABEL_39;
    }
  }
  WdLogSingleEntry2(3LL, (__int64)v29, 0LL);
  WdLogGlobalForLineNumber = 3928;
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v44);
  HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v39);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v36);
  }
  return 0LL;
}
