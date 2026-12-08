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
  const volatile void *v3; // rbx
  struct DXGPROCESS *Current; // rbx
  __int64 CurrentProcess; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax
  const wchar_t *v8; // r9
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // r9
  int v12; // r8d
  __int64 v13; // rsi
  _QWORD *v14; // rsi
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r10
  int v24; // r8d
  __int64 v25; // rdi
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+50h] [rbp-158h] BYREF
  __int64 v31; // [rsp+58h] [rbp-150h]
  char v32; // [rsp+60h] [rbp-148h]
  __int64 Destination; // [rsp+68h] [rbp-140h] BYREF
  _QWORD *v34; // [rsp+70h] [rbp-138h] BYREF
  int v35; // [rsp+78h] [rbp-130h] BYREF
  _QWORD v36[2]; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v37[24]; // [rsp+90h] [rbp-118h] BYREF
  _BYTE v38[24]; // [rsp+A8h] [rbp-100h] BYREF
  _BYTE v39[208]; // [rsp+C0h] [rbp-E8h] BYREF

  v3 = a1;
  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2223;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2223);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 2223);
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
    WdLogGlobalForLineNumber = 4063;
    v7 = PsGetCurrentProcess();
    v8 = L"unexpected process 0x%I64x, returning 0x%I64x";
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, -1073741811LL, 0LL, 0LL, 0LL);
LABEL_49:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v30);
      }
    }
    return v6;
  }
  if ( HIDWORD(Destination) )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, HIDWORD(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 4071;
    v7 = HIDWORD(Destination);
    v8 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
    goto LABEL_9;
  }
  v34 = 0LL;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v37, (struct _KTHREAD **)Current);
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
    WdLogGlobalForLineNumber = 4091;
LABEL_47:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v37);
    goto LABEL_48;
  }
  v14 = *(_QWORD **)(v13 + 16);
  _m_prefetchw(v14 + 13);
  v15 = v14[13];
  do
  {
    if ( !v15 )
    {
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v14, -1073741811LL);
      WdLogGlobalForLineNumber = 4099;
      goto LABEL_47;
    }
    v16 = v15;
    v15 = _InterlockedCompareExchange64(v14 + 13, v15 + 1, v15);
  }
  while ( v16 != v15 );
  v34 = v14;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v37);
  v35 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v39, (struct DXGHWQUEUE *)v14, &v35);
  v17 = v35;
  if ( v35 >= 0 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v38, (struct _KTHREAD **)Current);
    v21 = Destination;
    v22 = ((unsigned int)Destination >> 6) & 0xFFFFFF;
    if ( v22 < *((_DWORD *)Current + 74) )
    {
      v23 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)Destination >> 25) & 0x60) == (*(_BYTE *)(v23 + 16LL * v22 + 8) & 0x60)
        && (*(_DWORD *)(v23 + 16LL * v22 + 8) & 0x2000) == 0 )
      {
        v24 = *(_DWORD *)(v23 + 16LL * v22 + 8) & 0x1F;
        if ( v24 )
        {
          if ( v24 == 21 )
          {
            v25 = *(_QWORD *)(v23 + 16LL * v22);
            goto LABEL_37;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v21 = Destination;
        }
      }
    }
    v25 = 0LL;
LABEL_37:
    if ( v25 )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38);
      if ( (unsigned int)**(_QWORD **)(v25 + 136) == 1 )
      {
        v27 = v14[2];
        if ( (*(_DWORD *)(v27 + 392) & 0x20) != 0 )
        {
          v6 = 0;
        }
        else
        {
          v36[1] = 0LL;
          v36[0] = v14[4];
          v6 = ADAPTER_RENDER::DdiNotifyWorkSubmission(
                 *(ADAPTER_RENDER **)(*(_QWORD *)(v27 + 16) + 16LL),
                 (struct _DXGKARG_NOTIFYWORKSUBMISSION *)v36,
                 v26);
        }
      }
      else
      {
        v6 = -1073741811;
        WdLogSingleEntry2(3LL, v25, -1073741811LL);
        WdLogGlobalForLineNumber = 4134;
      }
    }
    else
    {
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, v21, -1073741811LL);
      WdLogGlobalForLineNumber = 4124;
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38);
    }
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v39);
LABEL_48:
    HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v34);
    goto LABEL_49;
  }
  WdLogSingleEntry1(3LL, v35);
  WdLogGlobalForLineNumber = 4111;
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v39);
  HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v34);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v30);
  }
  return v17;
}
