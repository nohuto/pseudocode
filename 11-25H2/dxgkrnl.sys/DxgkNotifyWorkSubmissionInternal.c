/*
 * XREFs of ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 * Callers:
 *     NtDxgkNotifyWorkSubmission
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1HWQUEUERELEASEREFERENCE@@QEAA@XZ
 *     ?DdiNotifyWorkSubmission@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_NOTIFYWORKSUBMISSION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkNotifyWorkSubmissionInternal(struct _D3DKMT_NOTIFY_WORK_SUBMISSION *a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_NOTIFY_WORK_SUBMISSION *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 CurrentProcess; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  const wchar_t *v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // r9
  int v16; // r8d
  __int64 v17; // rsi
  _QWORD *v18; // rsi
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // r10
  int v28; // r8d
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // [rsp+50h] [rbp-158h] BYREF
  __int64 v35; // [rsp+58h] [rbp-150h]
  char v36; // [rsp+60h] [rbp-148h]
  __int64 Destination; // [rsp+68h] [rbp-140h] BYREF
  _QWORD *v38; // [rsp+70h] [rbp-138h] BYREF
  int v39; // [rsp+78h] [rbp-130h] BYREF
  _QWORD v40[2]; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v41[24]; // [rsp+90h] [rbp-118h] BYREF
  _BYTE v42[24]; // [rsp+A8h] [rbp-100h] BYREF
  _BYTE v43[208]; // [rsp+C0h] [rbp-E8h] BYREF

  v3 = a1;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2223;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2223);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 2223);
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (struct _D3DKMT_NOTIFY_WORK_SUBMISSION *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 4063;
    v11 = PsGetCurrentProcess(v10, v9);
    v12 = L"unexpected process 0x%I64x, returning 0x%I64x";
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v11, -1073741811LL, 0LL, 0LL, 0LL);
LABEL_49:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v34);
      }
    }
    return v8;
  }
  if ( HIDWORD(Destination) )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, HIDWORD(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 4071;
    v11 = HIDWORD(Destination);
    v12 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
    goto LABEL_9;
  }
  v38 = 0LL;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v41, (struct _KTHREAD **)Current);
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
    WdLogGlobalForLineNumber = 4091;
LABEL_47:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v41);
    goto LABEL_48;
  }
  v18 = *(_QWORD **)(v17 + 16);
  _m_prefetchw(v18 + 13);
  v19 = v18[13];
  do
  {
    if ( !v19 )
    {
      v8 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v18, -1073741811LL);
      WdLogGlobalForLineNumber = 4099;
      goto LABEL_47;
    }
    v20 = v19;
    v19 = _InterlockedCompareExchange64(v18 + 13, v19 + 1, v19);
  }
  while ( v20 != v19 );
  v38 = v18;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v41);
  v39 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v43, (struct DXGHWQUEUE *)v18, &v39);
  v21 = v39;
  if ( v39 >= 0 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v42, (struct _KTHREAD **)Current);
    v25 = Destination;
    v26 = ((unsigned int)Destination >> 6) & 0xFFFFFF;
    if ( v26 < *((_DWORD *)Current + 74) )
    {
      v27 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)Destination >> 25) & 0x60) == (*(_BYTE *)(v27 + 16LL * v26 + 8) & 0x60)
        && (*(_DWORD *)(v27 + 16LL * v26 + 8) & 0x2000) == 0 )
      {
        v28 = *(_DWORD *)(v27 + 16LL * v26 + 8) & 0x1F;
        if ( v28 )
        {
          if ( v28 == 21 )
          {
            v29 = *(_QWORD *)(v27 + 16LL * v26);
            goto LABEL_37;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v25 = Destination;
        }
      }
    }
    v29 = 0LL;
LABEL_37:
    if ( v29 )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v42);
      if ( (unsigned int)**(_QWORD **)(v29 + 136) == 1 )
      {
        v31 = v18[2];
        if ( (*(_DWORD *)(v31 + 392) & 0x20) != 0 )
        {
          v8 = 0;
        }
        else
        {
          v40[1] = 0LL;
          v40[0] = v18[4];
          v8 = ADAPTER_RENDER::DdiNotifyWorkSubmission(
                 *(ADAPTER_RENDER **)(*(_QWORD *)(v31 + 16) + 16LL),
                 (struct _DXGKARG_NOTIFYWORKSUBMISSION *)v40,
                 v30);
        }
      }
      else
      {
        v8 = -1073741811;
        WdLogSingleEntry2(3LL, v29, -1073741811LL);
        WdLogGlobalForLineNumber = 4134;
      }
    }
    else
    {
      v8 = -1073741811;
      WdLogSingleEntry2(3LL, v25, -1073741811LL);
      WdLogGlobalForLineNumber = 4124;
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v42);
    }
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v43);
LABEL_48:
    HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v38);
    goto LABEL_49;
  }
  WdLogSingleEntry1(3LL, v39);
  WdLogGlobalForLineNumber = 4111;
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v43);
  HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v38);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v34);
  }
  return v21;
}
