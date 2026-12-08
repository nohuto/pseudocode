/*
 * XREFs of DxgkSignalSynchronizationObjectInternal
 * Callers:
 *     ?AddSignalToContext@CAdapter@@UEAAJII_K@Z
 *     ?DxgkCddSignalSynchronizationObject@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2@@@Z
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     DxgkSignalSynchronizationObject
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSignalSynchronizationObjectInternal(
        const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2 *a1,
        int a2,
        __int64 a3,
        unsigned __int8 a4)
{
  int v4; // r15d
  _OWORD *p_hContext; // rbx
  DXGPROCESS *Current; // rsi
  int v8; // ebx
  __int64 v9; // rbx
  unsigned int *Pool2; // r8
  __int64 v11; // rax
  int v12; // r9d
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  void **v17; // rcx
  __int64 v18; // rax
  __int64 CurrentProcess; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // [rsp+50h] [rbp-268h] BYREF
  __int64 v29; // [rsp+58h] [rbp-260h]
  char v30; // [rsp+60h] [rbp-258h]
  DXGPROCESS *v31; // [rsp+68h] [rbp-250h]
  void *Destination[58]; // [rsp+70h] [rbp-248h] BYREF
  PVOID P; // [rsp+240h] [rbp-78h]
  _BYTE v34[64]; // [rsp+248h] [rbp-70h] BYREF
  int v35; // [rsp+288h] [rbp-30h]

  v4 = a4;
  p_hContext = &a1->hContext;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2044);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2044);
  Current = DXGPROCESS::GetCurrent();
  v31 = Current;
  if ( Current )
  {
    memset(Destination, 0, sizeof(Destination));
    if ( !a2 )
    {
      v17 = Destination;
      v18 = 3LL;
      do
      {
        *(_OWORD *)v17 = *p_hContext;
        *((_OWORD *)v17 + 1) = p_hContext[1];
        *((_OWORD *)v17 + 2) = p_hContext[2];
        *((_OWORD *)v17 + 3) = p_hContext[3];
        *((_OWORD *)v17 + 4) = p_hContext[4];
        *((_OWORD *)v17 + 5) = p_hContext[5];
        *((_OWORD *)v17 + 6) = p_hContext[6];
        v17 += 16;
        *((_OWORD *)v17 - 1) = p_hContext[7];
        p_hContext += 8;
        --v18;
      }
      while ( v18 );
      *(_OWORD *)v17 = *p_hContext;
      *((_OWORD *)v17 + 1) = p_hContext[1];
      *((_OWORD *)v17 + 2) = p_hContext[2];
      *((_OWORD *)v17 + 3) = p_hContext[3];
      *((_OWORD *)v17 + 4) = p_hContext[4];
      v8 = HIDWORD(Destination[17]);
LABEL_9:
      P = 0LL;
      v35 = 0;
      v9 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v9 > 0x10 )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v9 < 4 )
        {
          Pool2 = 0LL;
LABEL_13:
          if ( Pool2 )
          {
            *Pool2 = (unsigned int)Destination[0];
            v11 = 0LL;
            v12 = HIDWORD(Destination[17]);
            if ( HIDWORD(Destination[17]) )
            {
              do
              {
                v23 = (unsigned int)(v11 + 1);
                Pool2[v23] = *((_DWORD *)&Destination[18] + v11);
                v11 = v23;
                v12 = HIDWORD(Destination[17]);
              }
              while ( (unsigned int)v23 < HIDWORD(Destination[17]) );
            }
            v13 = SignalSynchronizationObjectInternal(
                    HIDWORD(Destination[0]),
                    (unsigned int *)&Destination[1],
                    (unsigned int)Destination[17],
                    v12 + 1,
                    Pool2,
                    0LL,
                    (unsigned __int64)Destination[50],
                    &Destination[50],
                    Current,
                    (a2 != 0) | (unsigned int)(4 * v4));
            if ( v13 < 0 )
            {
              if ( P != v34 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v35 = 0;
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
              if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v28);
              }
              return (unsigned int)v13;
            }
            else
            {
              if ( P != v34 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v35 = 0;
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
              if ( v30 )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v28);
                }
              }
              return 0LL;
            }
          }
          else
          {
            P = 0LL;
            v35 = 0;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
            if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v28);
            }
            return 3221225495LL;
          }
        }
        Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4 * v9, 'KgxD');
        P = Pool2;
      }
      else
      {
        Pool2 = (unsigned int *)v34;
        P = v34;
        if ( (_DWORD)v9 )
        {
          memset(v34, 0, 4LL * (unsigned int)v9);
          Pool2 = (unsigned int *)P;
        }
      }
      v35 = v9;
      goto LABEL_13;
    }
    if ( (unsigned __int64)p_hContext >= MmUserProbeAddress )
    {
      p_hContext = (_OWORD *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, p_hContext, 0x1D0uLL);
    v8 = HIDWORD(Destination[17]);
    if ( HIDWORD(Destination[17]) > 0x40 )
    {
      WdLogSingleEntry1(3LL, HIDWORD(Destination[17]));
      WdLogGlobalForLineNumber = 1194;
    }
    else
    {
      if ( HIDWORD(Destination[0]) <= 0x20 )
      {
        goto LABEL_9;
      }
      WdLogSingleEntry1(2LL, HIDWORD(Destination[0]));
      WdLogGlobalForLineNumber = 1200;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Signaling too many objects %d",
        HIDWORD(Destination[0]),
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1164;
    v20 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v20,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v28);
  }
  return 3221225485LL;
}
